/*
 * XREFs of ?GetAppID@CallingAppHandler@@UAGJPAPAG@Z @ 0x10284EE0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 */

int __stdcall CallingAppHandler::GetAppID(CallingAppHandler *this, unsigned __int16 **a2)
{
  _WORD *v2; // ecx
  _WORD *v3; // esi

  v2 = (_WORD *)*((_DWORD *)this + 4);
  v3 = v2 + 1;
  while ( *v2++ )
    ;
  return _AllocStringWorker<CTCoAllocPolicy>(*((unsigned __int16 **)this + 4), v2 - v3, v2 - v3, a2);
}
