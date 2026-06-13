#ifndef FUNCTIONSFORSERVER_H
#define FUNCTIONSFORSERVER_H

#include <QString>

QString parsing(const QString& command);

QString aesEncrypt(const QString& key, const QString& plaintext);
QString aesDecrypt(const QString& key, const QString& ciphertextHex);
QString sha384Hash(const QString& data);
QString chordMethod(double a, double b, double eps);
QString steganographyEmbed(const QString& base64Image, const QString& message);
QString steganographyExtract(const QString& base64Image);

#endif // FUNCTIONSFORSERVER_H
