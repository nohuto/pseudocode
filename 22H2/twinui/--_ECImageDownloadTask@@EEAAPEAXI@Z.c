/*
 * XREFs of ??_ECImageDownloadTask@@EEAAPEAXI@Z @ 0x1801B8770
 * Callers:
 *     <none>
 * Callees:
 *     ??1CImageDownloadTask@@EEAA@XZ @ 0x1801B82FC (--1CImageDownloadTask@@EEAA@XZ.c)
 */

CImageDownloadTask *__fastcall CImageDownloadTask::`vector deleting destructor'(CImageDownloadTask *this, char a2)
{
  CImageDownloadTask::~CImageDownloadTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
