/*
 * XREFs of ?_SaveLocationAsSearchConnector@CExecuteOpenSearchDescription@@AAEJPAUILocationDescription@@PBGPAHPAPAUIShellItem@@@Z @ 0x69C9BFB7
 * Callers:
 *     ?Execute@CExecuteOpenSearchDescription@@UAGJXZ @ 0x69C9B8C0 (-Execute@CExecuteOpenSearchDescription@@UAGJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCreateItemFromParsingName@16 @ 0x69913770 (_SHCreateItemFromParsingName@16.c)
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x6992F410 (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _PathYetAnotherMakeUniqueName@16 @ 0x69A7E080 (_PathYetAnotherMakeUniqueName@16.c)
 *     ?CheckCharsAndReplaceIfNecessary@@YGJPAUIItemNameLimits@@PAG@Z @ 0x69C9B7F4 (-CheckCharsAndReplaceIfNecessary@@YGJPAUIItemNameLimits@@PAG@Z.c)
 *     ?_IsSameLocation@CExecuteOpenSearchDescription@@AAEHPAUILocationDescription@@0@Z @ 0x69C9BE75 (-_IsSameLocation@CExecuteOpenSearchDescription@@AAEHPAUILocationDescription@@0@Z.c)
 *     ?_ShowInstallDialog@CExecuteOpenSearchDescription@@AAEJPBGPAUILocationDescription@@@Z @ 0x69C9C3B4 (-_ShowInstallDialog@CExecuteOpenSearchDescription@@AAEJPBGPAUILocationDescription@@@Z.c)
 */

HRESULT __thiscall CExecuteOpenSearchDescription::_SaveLocationAsSearchConnector(
        CExecuteOpenSearchDescription *this,
        struct ILocationDescription *a2,
        unsigned __int16 *a3,
        int *a4,
        struct IShellItem **a5)
{
  HRESULT v5; // edi
  CExecuteOpenSearchDescription *v6; // ecx
  CExecuteOpenSearchDescription *v7; // ecx
  int v8; // edi
  int *v9; // esi
  void *v10; // eax
  size_t v12; // [esp-Ch] [ebp-664h]
  unsigned int v13; // [esp+0h] [ebp-658h]
  unsigned int v14; // [esp+0h] [ebp-658h]
  const WCHAR *v15; // [esp+0h] [ebp-658h]
  unsigned int v16; // [esp+0h] [ebp-658h]
  const unsigned __int16 *v17; // [esp+4h] [ebp-654h]
  const unsigned __int16 *v18; // [esp+4h] [ebp-654h]
  const unsigned __int16 *v19; // [esp+4h] [ebp-654h]
  void *v20; // [esp+1Ch] [ebp-63Ch] BYREF
  void *v21; // [esp+20h] [ebp-638h] BYREF
  void *ppv; // [esp+24h] [ebp-634h] BYREF
  LPVOID pv; // [esp+28h] [ebp-630h] BYREF
  struct ILocationDescription *v24; // [esp+2Ch] [ebp-62Ch] BYREF
  WCHAR pszUniqueName[260]; // [esp+30h] [ebp-628h] BYREF
  WCHAR pszPathOut[260]; // [esp+238h] [ebp-420h] BYREF
  WCHAR pszPathIn[266]; // [esp+440h] [ebp-218h] BYREF
  int v28; // [esp+654h] [ebp-4h]

  *a5 = 0;
  *a4 = 0;
  ppv = 0;
  v28 = 0;
  v5 = SHGetKnownFolderItem(
         &FOLDERID_SavedSearches,
         KF_FLAG_CREATE,
         0,
         &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         &ppv);
  if ( v5 >= 0 )
  {
    pv = 0;
    LOBYTE(v28) = 1;
    v5 = (*(int (__thiscall **)(_DWORD, void *, int, LPVOID *))(*(_DWORD *)ppv + 20))(
           *(_DWORD *)(*(_DWORD *)ppv + 20),
           ppv,
           -2147123200,
           &pv);
    if ( v5 < 0 || (v5 = StringCchCopyW(260, (char *)pszPathIn, a3, v13, v17), v5 < 0) )
    {
LABEL_30:
      LOBYTE(v28) = 8;
      v10 = pv;
      pv = 0;
      CoTaskMemFree(v10);
      goto LABEL_31;
    }
    v20 = 0;
    LOBYTE(v28) = 2;
    if ( (*(int (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, GUID *, void **))(*(_DWORD *)ppv + 12))(
           *(_DWORD *)(*(_DWORD *)ppv + 12),
           ppv,
           0,
           &BHID_SFObject,
           &_GUID_1df0d7f1_b267_4d28_8b10_12e23202a5c4,
           &v20) >= 0 )
      v5 = CheckCharsAndReplaceIfNecessary((int)v20, pszPathIn);
    if ( v5 < 0
      || (v5 = StringCchCatW(260, pszPathIn, L".searchConnector-ms", v14, v18), v5 < 0)
      || (HIDWORD(v12) = pv, LODWORD(v12) = 260, v5 = PathCchCombine(pszPathOut, v12, pszPathIn, v15), v5 < 0) )
    {
LABEL_28:
      LOBYTE(v28) = 7;
      if ( v20 )
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v20 + 8))(*(_DWORD *)(*(_DWORD *)v20 + 8), v20);
      goto LABEL_30;
    }
    v21 = 0;
    LOBYTE(v28) = 3;
    if ( SHCreateItemFromParsingName(pszPathOut, 0, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v21) >= 0
      && ((v24 = 0,
           LOBYTE(v28) = 4,
           v8 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, GUID *, struct ILocationDescription **))(*(_DWORD *)v21 + 12))(
                  *(_DWORD *)(*(_DWORD *)v21 + 12),
                  v21,
                  0,
                  &BHID_SFObject,
                  &_GUID_51016709_f127_43d9_a644_6d60bbd83cb6,
                  &v24),
           v8 < 0)
        ? (v9 = a4)
        : (int *)((v9 = a4, !CExecuteOpenSearchDescription::_IsSameLocation(v7, v24, a2))
                ? (v8 = -2147467259)
                : (*a4 = 1)),
          (LOBYTE(v28) = 3, ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v24), v8 >= 0) && *v9) )
    {
      v5 = StringCchCopyW(260, (char *)pszUniqueName, pszPathOut, v16, v19);
    }
    else
    {
      v5 = CExecuteOpenSearchDescription::_ShowInstallDialog(v6, a3, a2);
      if ( v5 < 0 )
        goto LABEL_27;
      if ( PathYetAnotherMakeUniqueName(pszUniqueName, pszPathOut, 0, pszPathIn) )
        goto LABEL_22;
      v5 = -2147467259;
    }
    if ( v5 >= 0 )
    {
LABEL_22:
      v24 = 0;
      LOBYTE(v28) = 5;
      v5 = (**(int (__thiscall ***)(_DWORD, struct ILocationDescription *, GUID *, struct ILocationDescription **))a2)(
             **(_DWORD **)a2,
             a2,
             &_GUID_0000010b_0000_0000_c000_000000000046,
             &v24);
      if ( v5 >= 0 )
      {
        v5 = (*(int (__thiscall **)(_DWORD, struct ILocationDescription *, WCHAR *, _DWORD))(*(_DWORD *)v24 + 24))(
               *(_DWORD *)(*(_DWORD *)v24 + 24),
               v24,
               pszUniqueName,
               0);
        if ( v5 >= 0 )
          v5 = SHCreateItemFromParsingName(pszUniqueName, 0, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)a5);
      }
      LOBYTE(v28) = 6;
      if ( v24 )
        (*(void (__thiscall **)(_DWORD, struct ILocationDescription *))(*(_DWORD *)v24 + 8))(
          *(_DWORD *)(*(_DWORD *)v24 + 8),
          v24);
    }
LABEL_27:
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v21);
    goto LABEL_28;
  }
LABEL_31:
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppv);
  return v5;
}
