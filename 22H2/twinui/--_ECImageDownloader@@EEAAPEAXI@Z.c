/*
 * XREFs of ??_ECImageDownloader@@EEAAPEAXI@Z @ 0x1801B87F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CImageDownloader@@EEAA@XZ @ 0x1801B8478 (--1CImageDownloader@@EEAA@XZ.c)
 */

CImageDownloader *__fastcall CImageDownloader::`vector deleting destructor'(CImageDownloader *this, char a2)
{
  CImageDownloader::~CImageDownloader(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
