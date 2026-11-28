/*
 * XREFs of ?CreateInstance@?$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLifetimePolicy@@@@SGJABU_GUID@@PAPAX@Z @ 0x699141F7
 * Callers:
 *     _SHCreateItemFromParsingName@16 @ 0x69913770 (_SHCreateItemFromParsingName@16.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Create@?$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLifetimePolicy@@@@SGJPAPAVCParseAndCreateItem@@@Z @ 0x69914252 (-Create@-$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLifetimePoli.c)
 *     ?Release@?$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLifetimePolicy@@@@UAGKXZ @ 0x6993C9D0 (-Release@-$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLifetimePol.c)
 *     ?QueryInterface@?$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLifetimePolicy@@@@UAGJABU_GUID@@PAPAX@Z @ 0x6993CA10 (-QueryInterface@-$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLife.c)
 */

int __fastcall CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::CreateInstance(
        int a1,
        void **a2)
{
  int v3; // edi
  int (__stdcall *v4)(void *, IID *, void **); // edi
  int Interface; // eax
  int (__stdcall *v6)(void *, IID *, void **); // ebx
  int (__stdcall ***that)(void *, IID *, void **); // [esp+8h] [ebp-4h]

  *a2 = 0;
  v3 = CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::Create();
  if ( v3 >= 0 )
  {
    v4 = **that;
    if ( v4 == CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::QueryInterface )
      Interface = CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::QueryInterface(
                    that,
                    &_GUID_67efed0e_e827_4408_b493_78f3982b685c,
                    a2);
    else
      Interface = ((int (__thiscall *)(int (__stdcall *)(void *, IID *, void **)))v4)(**that);
    v3 = Interface;
    v6 = (*that)[2];
    if ( (char *)v6 == (char *)CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::Release )
      CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::Release(that);
    else
      ((void (__thiscall *)(int (__stdcall *)(void *, IID *, void **)))v6)((*that)[2]);
  }
  return v3;
}
