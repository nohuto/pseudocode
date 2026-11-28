/*
 * XREFs of ??_ECImageDownloadTaskGroup@@EAEPAXI@Z @ 0x10206D10
 * Callers:
 *     <none>
 * Callees:
 *     ??1CImageDownloadTaskGroup@@EAE@XZ @ 0x102069E0 (--1CImageDownloadTaskGroup@@EAE@XZ.c)
 */

CImageDownloadTaskGroup *__thiscall CImageDownloadTaskGroup::`vector deleting destructor'(
        CImageDownloadTaskGroup *this,
        char a2)
{
  CImageDownloadTaskGroup::~CImageDownloadTaskGroup(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
