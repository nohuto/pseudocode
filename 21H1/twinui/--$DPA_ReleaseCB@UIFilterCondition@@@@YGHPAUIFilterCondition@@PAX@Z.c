/*
 * XREFs of ??$DPA_ReleaseCB@UIFilterCondition@@@@YGHPAUIFilterCondition@@PAX@Z @ 0x10311E40
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall DPA_ReleaseCB<IFilterCondition>(void *p, void *pData)
{
  if ( p )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)p + 8))(*(_DWORD *)(*(_DWORD *)p + 8), p);
  return 1;
}
