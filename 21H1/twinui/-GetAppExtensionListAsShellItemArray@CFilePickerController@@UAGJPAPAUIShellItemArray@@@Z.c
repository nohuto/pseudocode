/*
 * XREFs of ?GetAppExtensionListAsShellItemArray@CFilePickerController@@UAGJPAPAUIShellItemArray@@@Z @ 0x10330880
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ @ 0x100A4130 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IAEKXZ @ 0x100AD743 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?GetFilteredAndSortedAppExtensionList@CPickerController@@UAGJPAUIExtensionList@@W4EXTENSIONLIST_PINNED_OPTION@@PBUSORTCOLUMN@@PAPAU2@@Z @ 0x10323FA0 (-GetFilteredAndSortedAppExtensionList@CPickerController@@UAGJPAUIExtensionList@@W4EXTENSIONLIST_.c)
 *     ?IsFileExplorerApp@CFilePickerController@@AAE_NPAUIExtensionListItem@@@Z @ 0x10333083 (-IsFileExplorerApp@CFilePickerController@@AAE_NPAUIExtensionListItem@@@Z.c)
 *     ?_ShouldShowAppList@CFilePickerController@@AAE_NXZ @ 0x1033A910 (-_ShouldShowAppList@CFilePickerController@@AAE_NXZ.c)
 *     ?CreateInstance@CExtensionList@@SGJPBG0ABU_GUID@@PAPAX@Z @ 0x103DB20B (-CreateInstance@CExtensionList@@SGJPBG0ABU_GUID@@PAPAX@Z.c)
 *     ?MapExtensionsToAppItemsSorted@@YGJPAUIExtensionList@@PBUSORTCOLUMN@@IPAPAUIObjectArray@@@Z @ 0x103DC065 (-MapExtensionsToAppItemsSorted@@YGJPAUIExtensionList@@PBUSORTCOLUMN@@IPAPAUIObjectArray@@@Z.c)
 *     ?_MapExtensionToAppItem@@YGJPAUIExtensionListItem@@PAUIShellItem@@PAPAU2@@Z @ 0x103DD6BE (-_MapExtensionToAppItem@@YGJPAUIExtensionListItem@@PAUIShellItem@@PAPAU2@@Z.c)
 */

void *__stdcall CFilePickerController::GetAppExtensionListAsShellItemArray(
        CFilePickerController *this,
        struct IShellItemArray **a2)
{
  void *v2; // esi
  int v3; // edx
  void *Instance; // eax
  void *FilteredAndSortedAppExtensionList; // eax
  int v6; // edx
  int v7; // edi
  void *v8; // eax
  int v9; // esi
  void *v10; // eax
  int v11; // edx
  struct _GUID *v13; // [esp+0h] [ebp-60h]
  unsigned int v14; // [esp+0h] [ebp-60h]
  void **v15; // [esp+4h] [ebp-5Ch]
  char *v16; // [esp+4h] [ebp-5Ch]
  int v17; // [esp+8h] [ebp-58h]
  unsigned int v18; // [esp+14h] [ebp-4Ch] BYREF
  int v19; // [esp+18h] [ebp-48h]
  LPVOID ppv; // [esp+1Ch] [ebp-44h] BYREF
  unsigned __int16 v21[2]; // [esp+20h] [ebp-40h] BYREF
  int v22; // [esp+24h] [ebp-3Ch] BYREF
  int v23; // [esp+28h] [ebp-38h] BYREF
  int v24; // [esp+2Ch] [ebp-34h] BYREF
  _BYTE v25[28]; // [esp+30h] [ebp-30h] BYREF
  int v26; // [esp+4Ch] [ebp-14h]
  int v27; // [esp+5Ch] [ebp-4h]
  int retaddr; // [esp+64h] [ebp+4h]

  ppv = 0;
  *a2 = 0;
  v27 = 0;
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&ppv);
  v2 = (void *)CoCreateInstance(
                 &CLSID_ShellItemArrayAsCollection,
                 0,
                 3u,
                 &_GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                 &ppv);
  if ( (int)v2 >= 0 )
  {
    if ( CFilePickerController::_ShouldShowAppList(this) )
    {
      *(_DWORD *)v21 = 0;
      LOBYTE(v27) = 1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v21);
      Instance = (void *)CExtensionList::CreateInstance(
                           (const unsigned __int16 *)&_GUID_d4a2dedc_093c_4f38_8499_10818ff121e2,
                           v21,
                           v13,
                           v15);
      v2 = Instance;
      if ( (int)Instance < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          1231,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\picker\\filepickercontroller.cpp",
          Instance,
          v14,
          v16,
          v17);
LABEL_35:
        LOBYTE(v27) = 0;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v21);
        goto LABEL_37;
      }
      qmemcpy(&v25[8], &PKEY_ItemNameDisplay, 0x14u);
      v26 = 1;
      v22 = 0;
      LOBYTE(v27) = 2;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v22);
      FilteredAndSortedAppExtensionList = (void *)CPickerController::GetFilteredAndSortedAppExtensionList(
                                                    (int)this + 76,
                                                    *(int *)v21,
                                                    0,
                                                    (int)&v25[8],
                                                    &v22);
      v2 = FilteredAndSortedAppExtensionList;
      if ( (int)FilteredAndSortedAppExtensionList < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          1238,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\picker\\filepickercontroller.cpp",
          FilteredAndSortedAppExtensionList,
          v14,
          v16,
          v17);
LABEL_34:
        LOBYTE(v27) = 1;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v22);
        goto LABEL_35;
      }
      *(_DWORD *)v25 = 0;
      LOBYTE(v27) = 3;
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)v25);
      v2 = (void *)MapExtensionsToAppItemsSorted(
                     (struct IExtensionList *)1,
                     (const struct SORTCOLUMN *)v25,
                     v14,
                     (struct IObjectArray **)v16);
      if ( (int)v2 < 0 )
      {
        v6 = 1242;
LABEL_12:
        wil::details::in1diag3::Return_Hr(
          v6,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\picker\\filepickercontroller.cpp",
          v2,
          (unsigned int)v13,
          (const char *)v15,
          v17);
LABEL_33:
        LOBYTE(v27) = 2;
        Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)v25);
        goto LABEL_34;
      }
      v18 = 0;
      v2 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, unsigned int *))(**(_DWORD **)v25 + 12))(
                     *(_DWORD *)(**(_DWORD **)v25 + 12),
                     *(_DWORD *)v25,
                     &v18);
      if ( (int)v2 < 0 )
      {
        v6 = 1247;
        goto LABEL_12;
      }
      v19 = 0;
      if ( v18 )
      {
        while ( 1 )
        {
          v23 = 0;
          LOBYTE(v27) = 4;
          v7 = *(_DWORD *)v25;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v23);
          v8 = (void *)(*(int (__thiscall **)(_DWORD, int, int, GUID *, int *))(*(_DWORD *)v7 + 16))(
                         *(_DWORD *)(*(_DWORD *)v7 + 16),
                         v7,
                         v19,
                         &_GUID_b705ff87_550f_46e9_9b40_df628c8fb926,
                         &v23);
          v2 = v8;
          if ( (int)v8 < 0 )
            break;
          *(_DWORD *)&v25[4] = 0;
          LOBYTE(v27) = 5;
          v9 = v23;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v25[4]);
          v10 = (void *)(*(int (__thiscall **)(_DWORD, int, _BYTE *))(*(_DWORD *)v9 + 12))(
                          *(_DWORD *)(*(_DWORD *)v9 + 12),
                          v9,
                          &v25[4]);
          v2 = v10;
          if ( (int)v10 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              1254,
              retaddr,
              (wil::details::in1diag3 *)"shell\\twinui\\picker\\filepickercontroller.cpp",
              v10,
              (unsigned int)v13,
              (const char *)v15,
              v17);
            goto LABEL_30;
          }
          if ( *((_BYTE *)this + 652)
            || !CFilePickerController::IsFileExplorerApp(this, *(struct IExtensionListItem **)&v25[4]) )
          {
            v24 = 0;
            LOBYTE(v27) = 6;
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v24);
            v2 = (void *)_MapExtensionToAppItem(
                           (struct IExtensionListItem *)&v24,
                           (struct IShellItem *)v13,
                           (struct IShellItem **)v15);
            if ( (int)v2 < 0 )
            {
              v11 = 1260;
LABEL_28:
              wil::details::in1diag3::Return_Hr(
                v11,
                retaddr,
                (wil::details::in1diag3 *)"shell\\twinui\\picker\\filepickercontroller.cpp",
                v2,
                (unsigned int)v13,
                (const char *)v15,
                v17);
              LOBYTE(v27) = 5;
              Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v24);
LABEL_30:
              LOBYTE(v27) = 4;
              Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v25[4]);
              goto LABEL_32;
            }
            v2 = (void *)(*(int (__thiscall **)(_DWORD, LPVOID, int))(*(_DWORD *)ppv + 20))(
                           *(_DWORD *)(*(_DWORD *)ppv + 20),
                           ppv,
                           v24);
            if ( (int)v2 < 0 )
            {
              v11 = 1262;
              goto LABEL_28;
            }
            LOBYTE(v27) = 5;
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v24);
          }
          LOBYTE(v27) = 4;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v25[4]);
          LOBYTE(v27) = 3;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v23);
          if ( ++v19 >= v18 )
            goto LABEL_22;
        }
        wil::details::in1diag3::Return_Hr(
          1251,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\picker\\filepickercontroller.cpp",
          v8,
          (unsigned int)v13,
          (const char *)v15,
          v17);
LABEL_32:
        LOBYTE(v27) = 3;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v23);
        goto LABEL_33;
      }
LABEL_22:
      LOBYTE(v27) = 2;
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)v25);
      LOBYTE(v27) = 1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v22);
      LOBYTE(v27) = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v21);
    }
    v2 = (void *)(**(int (__thiscall ***)(_DWORD, LPVOID, GUID *, struct IShellItemArray **))ppv)(
                   **(_DWORD **)ppv,
                   ppv,
                   &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                   a2);
    if ( (int)v2 >= 0 )
    {
      v2 = 0;
      goto LABEL_37;
    }
    v3 = 1268;
    goto LABEL_25;
  }
  v3 = 1222;
LABEL_25:
  wil::details::in1diag3::Return_Hr(
    v3,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\picker\\filepickercontroller.cpp",
    v2,
    (unsigned int)v13,
    (const char *)v15,
    v17);
LABEL_37:
  v27 = -1;
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&ppv);
  return v2;
}
