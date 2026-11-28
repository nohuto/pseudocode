/*
 * XREFs of _ReportNavigationRestriction@8 @ 0x69AB2240
 * Callers:
 *     ?_BrowseToView@CExplorerBrowser@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x69903C91 (-_BrowseToView@CExplorerBrowser@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??1?$com_ptr_t@UIShellItem2@@Uerr_returncode_policy@wil@@@wil@@QAE@XZ @ 0x698B23A0 (--1-$com_ptr_t@UIShellItem2@@Uerr_returncode_policy@wil@@@wil@@QAE@XZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x69924115 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?IsRestrictedItemInSearch@@YG_NPAUIShellItem@@@Z @ 0x69A0DB3A (-IsRestrictedItemInSearch@@YG_NPAUIShellItem@@@Z.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SG_NPAUHINSTANCE__@@IGPAPBGPAG@Z @ 0x69A266BE (-FindAndSize@ResourceString@Internal@Windows@@SG_NPAUHINSTANCE__@@IGPAPBGPAG@Z.c)
 *     ?InitializeResFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPAUHINSTANCE__@@HZZ @ 0x69A85B6B (-InitializeResFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QA.c)
 *     ?IShellItem_GetParent@@YGJPAUIShellItem@@ABU_GUID@@PAPAX@Z @ 0x69AAFDA1 (-IShellItem_GetParent@@YGJPAUIShellItem@@ABU_GUID@@PAPAX@Z.c)
 *     ?IsEduSharedPCMode@@YG_NXZ @ 0x69AAFF48 (-IsEduSharedPCMode@@YG_NXZ.c)
 *     ?ReplaceChars@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEXGG@Z @ 0x69AB0B62 (-ReplaceChars@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEXGG@Z.c)
 *     _TestHook_SimpleShellMessageBox@16 @ 0x69AB2430 (_TestHook_SimpleShellMessageBox@16.c)
 */

int __thiscall ReportNavigationRestriction(HINSTANCE this, _DWORD **a2, HWND a3)
{
  int Parent; // esi
  unsigned int v4; // ebx
  struct IShellItemVtbl *lpVtbl; // esi
  int (__thiscall *v6)(_DWORD, struct IShellItemVtbl *, int, char *); // edi
  void *v7; // eax
  int (__thiscall *v8)(_DWORD, _DWORD **, int, char *); // esi
  void *v9; // eax
  const unsigned __int16 **v11; // [esp+0h] [ebp-54h]
  const struct _GUID *v12; // [esp+0h] [ebp-54h]
  unsigned __int16 *v13; // [esp+4h] [ebp-50h]
  char *v14; // [esp+4h] [ebp-50h]
  int v15; // [esp+8h] [ebp-4Ch]
  unsigned int v16; // [esp+14h] [ebp-40h] BYREF
  unsigned __int16 v17; // [esp+18h] [ebp-3Ch] BYREF
  LPCWSTR lpcTitle[3]; // [esp+1Ch] [ebp-38h] BYREF
  LPCWSTR lpcText[3]; // [esp+28h] [ebp-2Ch] BYREF
  char v20[4]; // [esp+34h] [ebp-20h] BYREF
  int v21; // [esp+38h] [ebp-1Ch]
  int v22; // [esp+3Ch] [ebp-18h]
  struct IShellItem v23; // [esp+40h] [ebp-14h] BYREF
  int v24; // [esp+50h] [ebp-4h]

  Parent = -2147467259;
  memset(lpcTitle, 0, sizeof(lpcTitle));
  if ( !Windows::Internal::ResourceString::FindAndSize(0xC930u, g_hinst, this, (const WCHAR **)&v16, &v17, v11, v13)
    || (Parent = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   (char **)lpcTitle,
                   (const unsigned __int16 *)v16,
                   v17),
        Parent < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\explorerbrowser.cpp",
      (void *)Parent,
      (unsigned int)v12,
      v14,
      v15);
    goto LABEL_16;
  }
  v4 = IsEduSharedPCMode() + 51505;
  *(_DWORD *)v20 = 0;
  v21 = 0;
  v22 = 0;
  if ( !IsRestrictedItemInSearch(a2) )
  {
    v8 = (int (__thiscall *)(_DWORD, _DWORD **, int, char *))(*a2)[5];
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v20);
    v21 = -1;
    v22 = -1;
    v9 = (void *)v8(v8, a2, -2147172352, v20);
    Parent = (int)v9;
    if ( (int)v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\explorerbrowser.cpp",
        v9,
        (unsigned int)v12,
        v14,
        v15);
      goto LABEL_14;
    }
LABEL_8:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ReplaceChars(v20, 37, 32);
    memset(lpcText, 0, sizeof(lpcText));
    v7 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResFormat(
                   (int *)lpcText,
                   g_hinst,
                   v4,
                   v20[0]);
    Parent = (int)v7;
    if ( (int)v7 >= 0 )
    {
      TestHook_SimpleShellMessageBox(a3, lpcText[0], lpcTitle[0], 0x30u);
      Parent = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\explorerbrowser.cpp",
        v7,
        (unsigned int)v12,
        v14,
        v15);
    }
    v24 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)lpcText);
    goto LABEL_14;
  }
  v23.lpVtbl = 0;
  Parent = IShellItem_GetParent((int)a2, &v23, v12, (void **)v14);
  if ( Parent >= 0 )
  {
    lpVtbl = v23.lpVtbl;
    v6 = (int (__thiscall *)(_DWORD, struct IShellItemVtbl *, int, char *))*((_DWORD *)v23.lpVtbl->QueryInterface + 5);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v20);
    v21 = -1;
    v22 = -1;
    Parent = v6(v6, lpVtbl, -2146877439, v20);
    if ( Parent >= 0 )
    {
      wil::com_ptr_t<IShellItem2,wil::err_returncode_policy>::~com_ptr_t<IShellItem2,wil::err_returncode_policy>((int *)&v23);
      goto LABEL_8;
    }
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\explorerbrowser.cpp",
    (void *)Parent,
    (unsigned int)v12,
    v14,
    v15);
  wil::com_ptr_t<IShellItem2,wil::err_returncode_policy>::~com_ptr_t<IShellItem2,wil::err_returncode_policy>((int *)&v23);
LABEL_14:
  v24 = 1;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v20);
LABEL_16:
  v24 = 2;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)lpcTitle);
  return Parent;
}
