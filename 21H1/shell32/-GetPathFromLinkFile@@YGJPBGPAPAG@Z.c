/*
 * XREFs of ?GetPathFromLinkFile@@YGJPBGPAPAG@Z @ 0x69C3EF5A
 * Callers:
 *     ?_UpdateOpensWithInfo@CFilePropSheetPage@@IAEJXZ @ 0x69C3F7EE (-_UpdateOpensWithInfo@CFilePropSheetPage@@IAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??1?$com_ptr_t@UIShellItem2@@Uerr_returncode_policy@wil@@@wil@@QAE@XZ @ 0x698B23A0 (--1-$com_ptr_t@UIShellItem2@@Uerr_returncode_policy@wil@@@wil@@QAE@XZ.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@0@PBGI@Z @ 0x69937D80 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     _SHGetNameFromIDList@12 @ 0x6996D4B0 (_SHGetNameFromIDList@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?put@?$com_ptr_t@UIShellLinkDataList@@Uerr_returncode_policy@wil@@@wil@@QAEPAPAUIShellLinkDataList@@XZ @ 0x69985067 (-put@-$com_ptr_t@UIShellLinkDataList@@Uerr_returncode_policy@wil@@@wil@@QAEPAPAUIShellLinkDataLi.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?SHCoCreateInstanceAndLoadFromFile@@YGJABU_GUID@@PBGK0PAPAX@Z @ 0x69A60251 (-SHCoCreateInstanceAndLoadFromFile@@YGJABU_GUID@@PBGK0PAPAX@Z.c)
 */

HRESULT __fastcall GetPathFromLinkFile(const struct _GUID *a1, PWSTR *a2)
{
  void *v3; // eax
  HRESULT v4; // esi
  int *v5; // eax
  void *v6; // eax
  int v7; // ecx
  int (__thiscall *v8)(_DWORD, void *, int, void **); // esi
  int v9; // eax
  bool v10; // bl
  HLOCAL v11; // edx
  WCHAR *v12; // eax
  _DWORD *v13; // ecx
  int (__thiscall *v14)(_DWORD, void *, unsigned int *); // esi
  int v15; // eax
  bool v16; // bl
  ITEMIDLIST *v17; // edx
  WCHAR *v18; // eax
  ITEMIDLIST *v19; // eax
  ITEMIDLIST *v20; // eax
  HLOCAL v21; // eax
  const struct _GUID *v23; // [esp+0h] [ebp-258h]
  unsigned int v24; // [esp+0h] [ebp-258h]
  void **v25; // [esp+4h] [ebp-254h]
  const char *v26; // [esp+4h] [ebp-254h]
  int v27; // [esp+8h] [ebp-250h]
  WCHAR *v28; // [esp+10h] [ebp-248h] BYREF
  WCHAR *v29; // [esp+14h] [ebp-244h] BYREF
  LPCITEMIDLIST *p_pidl; // [esp+18h] [ebp-240h]
  unsigned int v31; // [esp+1Ch] [ebp-23Ch] BYREF
  char v32; // [esp+20h] [ebp-238h]
  HLOCAL *p_hMem; // [esp+24h] [ebp-234h]
  void *v34; // [esp+28h] [ebp-230h] BYREF
  char v35; // [esp+2Ch] [ebp-22Ch]
  void *v36; // [esp+30h] [ebp-228h] BYREF
  HLOCAL hMem; // [esp+34h] [ebp-224h] BYREF
  void *v38; // [esp+38h] [ebp-220h] BYREF
  LPCITEMIDLIST pidl; // [esp+3Ch] [ebp-21Ch] BYREF
  unsigned int v40[133]; // [esp+40h] [ebp-218h] BYREF
  int v41; // [esp+254h] [ebp-4h]

  *a2 = 0;
  v41 = 0;
  v38 = 0;
  v3 = (void *)SHCoCreateInstanceAndLoadFromFile(a1, (const unsigned __int16 *)a1, &v38, v23, v25);
  v4 = (HRESULT)v3;
  if ( (int)v3 >= 0 )
  {
    v36 = 0;
    LOBYTE(v41) = 1;
    v5 = wil::com_ptr_t<IShellLinkDataList,wil::err_returncode_policy>::put((int *)&v36);
    v6 = (void *)(**(int (__thiscall ***)(_DWORD, void *, GUID *, int *))v38)(
                   **(_DWORD **)v38,
                   v38,
                   &_GUID_45e2b4ae_b1c3_11d0_b92f_00a0c90312e1,
                   v5);
    v4 = (HRESULT)v6;
    if ( (int)v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\prshtcpp.cpp", v6, v24, v26, v27);
LABEL_28:
      wil::com_ptr_t<IShellItem2,wil::err_returncode_policy>::~com_ptr_t<IShellItem2,wil::err_returncode_policy>((int *)&v36);
      goto LABEL_29;
    }
    hMem = 0;
    v7 = *(_DWORD *)v36;
    v34 = 0;
    v35 = 1;
    v8 = *(int (__thiscall **)(_DWORD, void *, int, void **))(v7 + 16);
    p_hMem = &hMem;
    LOBYTE(v41) = 3;
    v9 = v8(v8, v36, -1610612730, &v34);
    LOBYTE(v41) = 2;
    v10 = v9 >= 0;
    if ( v35 )
    {
      v11 = *p_hMem;
      *p_hMem = v34;
      if ( v11 )
        LocalFree(v11);
    }
    if ( v10 )
    {
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &v29,
        (char *)hMem + 268,
        0xFFFFFFFF);
      v12 = v29;
      *a2 = v29;
      if ( v12 )
      {
        v4 = 1;
      }
      else
      {
        v4 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\prshtcpp.cpp",
          (void *)0x8007000E,
          v24,
          v26,
          v27);
      }
LABEL_26:
      LOBYTE(v41) = 1;
      v21 = hMem;
      hMem = 0;
      if ( v21 )
        LocalFree(v21);
      goto LABEL_28;
    }
    pidl = 0;
    v13 = *(_DWORD **)v38;
    v31 = 0;
    v32 = 1;
    v14 = (int (__thiscall *)(_DWORD, void *, unsigned int *))v13[4];
    p_pidl = &pidl;
    LOBYTE(v41) = 5;
    v15 = v14(v14, v38, &v31);
    LOBYTE(v41) = 4;
    v16 = v15 >= 0;
    if ( v32 )
    {
      v17 = (ITEMIDLIST *)*p_pidl;
      *p_pidl = (LPCITEMIDLIST)v31;
      if ( v17 )
        CoTaskMemFree(v17);
    }
    if ( v16 )
    {
      v4 = SHGetNameFromIDList(pidl, SIGDN_FILESYSPATH, a2);
      if ( v4 < 0 )
      {
LABEL_21:
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\prshtcpp.cpp",
          (void *)v4,
          v24,
          v26,
          v27);
        LOBYTE(v41) = 2;
        v19 = (ITEMIDLIST *)pidl;
        pidl = 0;
        if ( v19 )
          CoTaskMemFree(v19);
        goto LABEL_26;
      }
    }
    else
    {
      v4 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *, int, _DWORD, _DWORD))(*(_DWORD *)v38 + 12))(
             *(_DWORD *)(*(_DWORD *)v38 + 12),
             v38,
             v40,
             260,
             0,
             0);
      if ( v4 < 0 )
        goto LABEL_21;
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &v28,
        (char *)v40,
        0xFFFFFFFF);
      v18 = v28;
      *a2 = v28;
      if ( !v18 )
      {
        v4 = -2147024882;
        goto LABEL_21;
      }
    }
    LOBYTE(v41) = 2;
    v20 = (ITEMIDLIST *)pidl;
    pidl = 0;
    if ( v20 )
      CoTaskMemFree(v20);
    v4 = 0;
    goto LABEL_26;
  }
  wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\prshtcpp.cpp", v3, v24, v26, v27);
LABEL_29:
  wil::com_ptr_t<IShellItem2,wil::err_returncode_policy>::~com_ptr_t<IShellItem2,wil::err_returncode_policy>((int *)&v38);
  return v4;
}
