/*
 * XREFs of ??_GCImageDownloader@@EAEPAXI@Z @ 0x10206D40
 * Callers:
 *     <none>
 * Callees:
 *     ??1CImageDownloader@@EAE@XZ @ 0x10206A8F (--1CImageDownloader@@EAE@XZ.c)
 */

CImageDownloader *__thiscall CImageDownloader::`scalar deleting destructor'(CImageDownloader *this, char a2)
{
  CImageDownloader::~CImageDownloader(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
