/*
 * XREFs of ?SetStr@@YGHPAPAGPBG@Z @ 0x698C2216
 * Callers:
 *     ?_StopSearch@CAutoComplete@@IAEXXZ @ 0x698C202D (-_StopSearch@CAutoComplete@@IAEXXZ.c)
 *     ??1CAutoComplete@@MAE@XZ @ 0x698C2052 (--1CAutoComplete@@MAE@XZ.c)
 *     ?_StartCompletion@CAutoComplete@@IAEXHH@Z @ 0x698EEBBB (-_StartCompletion@CAutoComplete@@IAEXHH@Z.c)
 *     ?_GetEditText@CAutoComplete@@IAEXXZ @ 0x698EECB1 (-_GetEditText@CAutoComplete@@IAEXXZ.c)
 *     ?_QuickEnter@CAutoComplete@@IAEPAGH@Z @ 0x69BA2688 (-_QuickEnter@CAutoComplete@@IAEPAGH@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x69906057 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 */

int __fastcall SetStr(volatile __int32 *a1, _WORD *a2)
{
  _WORD *v2; // edi
  __int32 v3; // esi
  _WORD *v6; // ecx
  __int32 v8; // [esp+Ch] [ebp-4h] BYREF

  v2 = a2;
  v3 = 0;
  v8 = 0;
  if ( a2 )
  {
    v6 = a2 + 1;
    while ( *a2++ )
      ;
    _AllocStringWorker<CTLocalAllocPolicy>(v2, a2 - v6, 1, &v8);
    v3 = v8;
  }
  LocalFree((HLOCAL)_InterlockedExchange(a1, v3));
  return 1;
}
