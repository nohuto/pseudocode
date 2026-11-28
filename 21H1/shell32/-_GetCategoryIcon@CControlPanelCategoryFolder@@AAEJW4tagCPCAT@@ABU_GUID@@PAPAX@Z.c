/*
 * XREFs of ?_GetCategoryIcon@CControlPanelCategoryFolder@@AAEJW4tagCPCAT@@ABU_GUID@@PAPAX@Z @ 0x698E4000
 * Callers:
 *     ?GetUIObjectOf@CControlPanelCategoryFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x698E3FA0 (-GetUIObjectOf@CControlPanelCategoryFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAP.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCreateDefaultExtractIcon@8 @ 0x69955A60 (_SHCreateDefaultExtractIcon@8.c)
 *     ?SetNormalIcon@CExtractIcon@@UAGJPBGH@Z @ 0x6996ACB0 (-SetNormalIcon@CExtractIcon@@UAGJPBGH@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

HRESULT __stdcall CControlPanelCategoryFolder::_GetCategoryIcon(unsigned int a1, unsigned int a2, int a3)
{
  HRESULT v3; // edi
  int v4; // esi
  int v5; // esi
  int (__stdcall *v6)(CExtractIcon *__hidden, LPCWSTR, int); // edi
  int v7; // eax
  void *ppv; // [esp+14h] [ebp-14h] BYREF
  int v10; // [esp+24h] [ebp-4h]

  v3 = -2147024809;
  if ( a1 < 0xC )
  {
    v4 = dword_6985E1C8[a1];
    ppv = 0;
    v5 = -v4;
    v10 = 0;
    v3 = SHCreateDefaultExtractIcon(&_GUID_41ded17d_d6b3_4261_997d_88c60e4b1d58, &ppv);
    if ( v3 >= 0 )
    {
      v6 = *(int (__stdcall **)(CExtractIcon *__hidden, LPCWSTR, int))(*(_DWORD *)ppv + 20);
      v7 = v6 == CExtractIcon::SetNormalIcon
         ? CExtractIcon::SetNormalIcon((CExtractIcon *)ppv, L"imageres.dll", v5)
         : ((int (__thiscall *)(_DWORD, void *, const WCHAR *, int))v6)(
             *(_DWORD *)(*(_DWORD *)ppv + 20),
             ppv,
             L"imageres.dll",
             v5);
      v3 = v7;
      if ( v7 >= 0 )
        v3 = (**(int (__thiscall ***)(_DWORD, void *, unsigned int, int))ppv)(**(_DWORD **)ppv, ppv, a2, a3);
    }
    v10 = 1;
    if ( ppv )
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v3;
}
