/*
 * XREFs of ?GetInitCmdLine@CAutoplayHandler@@UAGJPAPAG@Z @ 0x69B4EEB0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 */

int __stdcall CAutoplayHandler::GetInitCmdLine(CAutoplayHandler *this, unsigned __int16 **a2)
{
  _WORD *v2; // ecx
  _WORD *v3; // esi

  v2 = (_WORD *)*((_DWORD *)this + 10);
  v3 = v2 + 1;
  while ( *v2++ )
    ;
  return _AllocStringWorker<CTCoAllocPolicy>(*((const WCHAR **)this + 10), v2 - v3, v2 - v3, (char **)a2);
}
