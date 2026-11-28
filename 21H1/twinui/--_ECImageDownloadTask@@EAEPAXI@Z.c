/*
 * XREFs of ??_ECImageDownloadTask@@EAEPAXI@Z @ 0x10206CE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CImageDownloadTask@@EAE@XZ @ 0x10206960 (--1CImageDownloadTask@@EAE@XZ.c)
 */

CImageDownloadTask *__thiscall CImageDownloadTask::`vector deleting destructor'(CImageDownloadTask *this, char a2)
{
  CImageDownloadTask::~CImageDownloadTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
