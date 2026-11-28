/*
 * XREFs of ?GetAppExtensionListAsShellItemArray@CFilePickerController@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x18032DF70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180068F40 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ?GetFilteredAndSortedAppExtensionList@CPickerController@@UEAAJPEAUIExtensionList@@W4EXTENSIONLIST_PINNED_OPTION@@PEBUSORTCOLUMN@@PEAPEAU2@@Z @ 0x18031D780 (-GetFilteredAndSortedAppExtensionList@CPickerController@@UEAAJPEAUIExtensionList@@W4EXTENSIONLIS.c)
 *     ?IsFileExplorerApp@CFilePickerController@@AEAA_NPEAUIExtensionListItem@@@Z @ 0x1803317BC (-IsFileExplorerApp@CFilePickerController@@AEAA_NPEAUIExtensionListItem@@@Z.c)
 *     ?_ShouldShowAppList@CFilePickerController@@AEAA_NXZ @ 0x18033BCF0 (-_ShouldShowAppList@CFilePickerController@@AEAA_NXZ.c)
 *     ?CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x1804092A4 (-CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 *     ?MapExtensionsToAppItemsSorted@@YAJPEAUIExtensionList@@PEBUSORTCOLUMN@@IPEAPEAUIObjectArray@@@Z @ 0x18040AAD8 (-MapExtensionsToAppItemsSorted@@YAJPEAUIExtensionList@@PEBUSORTCOLUMN@@IPEAPEAUIObjectArray@@@Z.c)
 *     ?_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAU2@@Z @ 0x18040CC44 (-_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAU2@@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CFilePickerController::GetAppExtensionListAsShellItemArray(
        const unsigned __int16 **this,
        struct IShellItemArray **a2)
{
  HRESULT Instance; // eax
  unsigned __int32 v5; // ebx
  __int64 v6; // rdx
  int v7; // eax
  int FilteredAndSortedAppExtensionList; // eax
  int v9; // eax
  __int64 v10; // rdx
  unsigned int v11; // edi
  struct IObjectArray *v12; // rbx
  int v13; // eax
  int v14; // eax
  int v15; // eax
  struct IExtensionListItem *v16; // rcx
  __int64 v17; // rdx
  struct IExtensionListItem *v18; // rcx
  struct IExtensionListItem *v20; // [rsp+38h] [rbp-39h] BYREF
  unsigned int v21; // [rsp+40h] [rbp-31h] BYREF
  struct IObjectArray *v22; // [rsp+48h] [rbp-29h] BYREF
  struct IShellItem *v23; // [rsp+50h] [rbp-21h] BYREF
  __int64 v24; // [rsp+58h] [rbp-19h] BYREF
  struct IExtensionList *v25; // [rsp+60h] [rbp-11h] BYREF
  void *v26; // [rsp+68h] [rbp-9h] BYREF
  LPVOID ppv[2]; // [rsp+70h] [rbp-1h] BYREF
  SORTCOLUMN v28; // [rsp+80h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  ppv[1] = (LPVOID)-2LL;
  *a2 = 0LL;
  ppv[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
  Instance = CoCreateInstance(
               &CLSID_ShellItemArrayAsCollection,
               0LL,
               3u,
               &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
               ppv);
  v5 = Instance;
  if ( Instance >= 0 )
  {
    if ( CFilePickerController::_ShouldShowAppList((CFilePickerController *)this) )
    {
      v26 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
      v7 = CExtensionList::CreateInstance(this[36], 0LL, &GUID_d4a2dedc_093c_4f38_8499_10818ff121e2, &v26);
      v5 = v7;
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x4CF,
          (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
          (const char *)(unsigned int)v7);
LABEL_38:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
        goto LABEL_40;
      }
      v28.propkey = PKEY_ItemNameDisplay;
      v28.direction = 1;
      v25 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
      FilteredAndSortedAppExtensionList = CPickerController::GetFilteredAndSortedAppExtensionList(
                                            (__int64)(this + 19),
                                            (__int64)v26,
                                            0,
                                            (__int64)&v28,
                                            &v25);
      v5 = FilteredAndSortedAppExtensionList;
      if ( FilteredAndSortedAppExtensionList < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x4D6,
          (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
          (const char *)(unsigned int)FilteredAndSortedAppExtensionList);
LABEL_37:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
        goto LABEL_38;
      }
      v22 = 0LL;
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v22);
      v9 = MapExtensionsToAppItemsSorted(v25, &v28, 1u, &v22);
      v5 = v9;
      if ( v9 < 0 )
      {
        v10 = 1242LL;
LABEL_12:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v10,
          (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
          (const char *)(unsigned int)v9);
LABEL_36:
        Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v22);
        goto LABEL_37;
      }
      v21 = 0;
      v9 = ((__int64 (__fastcall *)(struct IObjectArray *, unsigned int *))v22->lpVtbl->GetCount)(v22, &v21);
      v5 = v9;
      if ( v9 < 0 )
      {
        v10 = 1247LL;
        goto LABEL_12;
      }
      v11 = 0;
      if ( v21 )
      {
        while ( 1 )
        {
          v24 = 0LL;
          v12 = v22;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
          v13 = ((__int64 (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 *))v12->lpVtbl->GetAt)(
                  v12,
                  v11,
                  &GUID_b705ff87_550f_46e9_9b40_df628c8fb926,
                  &v24);
          v5 = v13;
          if ( v13 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x4E3,
              (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
              (const char *)(unsigned int)v13);
            goto LABEL_35;
          }
          v20 = 0LL;
          v14 = (*(__int64 (__fastcall **)(__int64, struct IExtensionListItem **))(*(_QWORD *)v24 + 24LL))(v24, &v20);
          v5 = v14;
          if ( v14 < 0 )
            break;
          if ( *((_BYTE *)this + 1096) || !CFilePickerController::IsFileExplorerApp((CFilePickerController *)this, v20) )
          {
            v23 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
            v15 = _MapExtensionToAppItem(v20, 0LL, &v23);
            v5 = v15;
            if ( v15 < 0 )
            {
              v17 = 1260LL;
              goto LABEL_30;
            }
            v15 = (*(__int64 (__fastcall **)(LPVOID, struct IShellItem *))(*(_QWORD *)ppv[0] + 40LL))(ppv[0], v23);
            v5 = v15;
            if ( v15 < 0 )
            {
              v17 = 1262LL;
LABEL_30:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)v17,
                (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
                (const char *)(unsigned int)v15);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
              goto LABEL_32;
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
          }
          v16 = v20;
          if ( v20 )
          {
            v20 = 0LL;
            (*(void (__fastcall **)(struct IExtensionListItem *))(*(_QWORD *)v16 + 16LL))(v16);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
          if ( ++v11 >= v21 )
            goto LABEL_24;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x4E6,
          (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
          (const char *)(unsigned int)v14);
LABEL_32:
        v18 = v20;
        if ( v20 )
        {
          v20 = 0LL;
          (*(void (__fastcall **)(struct IExtensionListItem *))(*(_QWORD *)v18 + 16LL))(v18);
        }
LABEL_35:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
        goto LABEL_36;
      }
LABEL_24:
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v22);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
    }
    Instance = (**(__int64 (__fastcall ***)(LPVOID, GUID *, struct IShellItemArray **))ppv[0])(
                 ppv[0],
                 &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                 a2);
    v5 = Instance;
    if ( Instance >= 0 )
    {
      v5 = 0;
      goto LABEL_40;
    }
    v6 = 1268LL;
    goto LABEL_27;
  }
  v6 = 1222LL;
LABEL_27:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
    (const char *)(unsigned int)Instance);
LABEL_40:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
  return v5;
}
