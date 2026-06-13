#ifndef FUNCTIONSFORSERVER_H
#define FUNCTIONSFORSERVER_H

#include <QString>

QString parsing(const QString& command);

QString aesEncrypt(const QString& key, const QString& plaintext);
QString aesDecrypt(const QString& key, const QString& ciphertextHex);
QString sha384Hash(const QString& data);
QString chordMethod(double a, double b, double eps);
QString steganographyEmbed(const QString& srcPath, const QString& dstPath, const QString& message);
QString steganographyExtract(const QString& imagePath);

#endif // FUNCTIONSFORSERVER_H
