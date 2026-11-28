/*
 * XREFs of ??_GCFileUpdateRequest@@UAEPAXI@Z @ 0x1031E4D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CFileUpdateRequest@@UAE@XZ @ 0x1031E241 (--1CFileUpdateRequest@@UAE@XZ.c)
 */

CFileUpdateRequest *__thiscall CFileUpdateRequest::`scalar deleting destructor'(CFileUpdateRequest *this, char a2)
{
  CFileUpdateRequest::~CFileUpdateRequest(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
