/*
 * XREFs of ?_SearchHelp@CControlPanelCategoryModuleInner@@AAEXPBG@Z @ 0x69BF1454
 * Callers:
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UAEXPAUEvent@DirectUI@@@Z @ 0x69BF0630 (-OnEvent@CControlPanelCategoryModuleInner@@UAEXPAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void __thiscall CControlPanelCategoryModuleInner::_SearchHelp(CControlPanelCategoryModuleInner *this, OLECHAR *psz)
{
  LPVOID v2; // esi
  void (__thiscall *v3)(_DWORD, LPVOID, OLECHAR *); // ebx
  OLECHAR *v4; // [esp+10h] [ebp-18h]
  LPVOID ppv[4]; // [esp+14h] [ebp-14h] BYREF
  int v6; // [esp+24h] [ebp-4h]

  ppv[0] = 0;
  v6 = 0;
  if ( CoCreateInstance(&CLSID_HxHelpPane, 0, 0x17u, &_GUID_8cec5884_07a1_11d9_b15e_000d56bfe6ee, ppv) >= 0 )
  {
    v2 = ppv[0];
    v3 = *(void (__thiscall **)(_DWORD, LPVOID, OLECHAR *))(*(_DWORD *)ppv[0] + 20);
    v4 = SysAllocString(psz);
    LOBYTE(v6) = 1;
    v3(v3, v2, v4);
    SysFreeString(v4);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)ppv);
}
