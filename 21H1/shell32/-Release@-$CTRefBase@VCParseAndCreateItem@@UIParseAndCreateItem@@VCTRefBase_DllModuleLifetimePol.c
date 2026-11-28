/*
 * XREFs of ?Release@?$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLifetimePolicy@@@@UAGKXZ @ 0x6993C9D0
 * Callers:
 *     ?_GetItemFromParseAndCreateItemBindCtx@@YGJPAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x699136DF (-_GetItemFromParseAndCreateItemBindCtx@@YGJPAUIBindCtx@@ABU_GUID@@PAPAX@Z.c)
 *     _SHCreateItemFromParsingName@16 @ 0x69913770 (_SHCreateItemFromParsingName@16.c)
 *     ?CreateInstance@?$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLifetimePolicy@@@@SGJABU_GUID@@PAPAX@Z @ 0x699141F7 (-CreateInstance@-$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLife.c)
 *     ?GetObjectFromBindCtx@@YGJPAUIBindCtx@@PBGABU_GUID@@PAPAX@Z @ 0x699142BA (-GetObjectFromBindCtx@@YGJPAUIBindCtx@@PBGABU_GUID@@PAPAX@Z.c)
 *     ?GetUnaliasedItem@@YGJPAUIShellItem@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x6993C3A4 (-GetUnaliasedItem@@YGJPAUIShellItem@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??_GCParseAndCreateItem@@MAEPAXI@Z @ 0x6993BBE0 (--_GCParseAndCreateItem@@MAEPAXI@Z.c)
 */

signed __int32 __stdcall CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::Release(
        CParseAndCreateItem *a1)
{
  signed __int32 v1; // edi
  CParseAndCreateItem *(__thiscall *v3)(CParseAndCreateItem *, char); // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)a1 + 1);
  if ( !v1 && a1 )
  {
    v3 = *(CParseAndCreateItem *(__thiscall **)(CParseAndCreateItem *, char))(*(_DWORD *)a1 + 20);
    if ( v3 == CParseAndCreateItem::`scalar deleting destructor' )
      CParseAndCreateItem::`scalar deleting destructor'(a1, 1);
    else
      v3(a1, 1);
  }
  return v1;
}
