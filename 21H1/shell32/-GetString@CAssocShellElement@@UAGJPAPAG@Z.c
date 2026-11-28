/*
 * XREFs of ?GetString@CAssocShellElement@@UAGJPAPAG@Z @ 0x698F55E0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 */

int __stdcall CAssocShellElement::GetString(CAssocShellElement *this, unsigned __int16 **a2)
{
  int v2; // edx
  _WORD *v3; // ecx

  v2 = *((_DWORD *)this + 2);
  if ( !v2 )
    return -2147023728;
  v3 = (_WORD *)*((_DWORD *)this + 2);
  while ( *v3++ )
    ;
  return _AllocStringWorker<CTCoAllocPolicy>(v2, ((int)v3 - v2 - 2) >> 1, ((int)v3 - v2 - 2) >> 1, a2);
}
