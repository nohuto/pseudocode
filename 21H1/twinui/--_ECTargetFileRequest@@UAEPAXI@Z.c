/*
 * XREFs of ??_ECTargetFileRequest@@UAEPAXI@Z @ 0x1031C160
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTargetFileRequest@@UAE@XZ @ 0x1031BC57 (--1CTargetFileRequest@@UAE@XZ.c)
 */

CTargetFileRequest *__thiscall CTargetFileRequest::`vector deleting destructor'(CTargetFileRequest *this, char a2)
{
  CTargetFileRequest::~CTargetFileRequest(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
