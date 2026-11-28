/*
 * XREFs of ?_GetScopeItemFlagWithGrepCheck@CPCSettingsFolder@@AAE?AW4SCOPE_ITEM_FLAGS@@XZ @ 0x69AAA15C
 * Callers:
 *     ?_GetCachedScopeItemFlag@CPCSettingsFolder@@AAE?AW4SCOPE_ITEM_FLAGS@@XZ @ 0x69AA98CC (-_GetCachedScopeItemFlag@CPCSettingsFolder@@AAE-AW4SCOPE_ITEM_FLAGS@@XZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x698DBD34 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJP.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x698F9A73 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetWindowsSearchCommandObj@@YGJABU_GUID@@PAPAX@Z @ 0x69A6E71C (-GetWindowsSearchCommandObj@@YGJABU_GUID@@PAPAX@Z.c)
 *     ??$As@UIGetRow@@@?$ComPtr@UIRowsetLocate@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIGetRow@@@WRL@Microsoft@@@Details@12@@Z @ 0x69AA6A0B (--$As@UIGetRow@@@-$ComPtr@UIRowsetLocate@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@UIGetRow@@@.c)
 *     ??$As@UIRowsetPrioritization@@@?$ComPtr@UIRowsetLocate@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIRowsetPrioritization@@@WRL@Microsoft@@@Details@12@@Z @ 0x69AA6A6B (--$As@UIRowsetPrioritization@@@-$ComPtr@UIRowsetLocate@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComP.c)
 *     ??$GetFileTime@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAU_FILETIME@@@Z @ 0x69AA6D3A (--$GetFileTime@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropert.c)
 *     ??$MakeAndInitialize@VCDummyRowsetListener@@UIRowsetEvents@@$$V@Details@WRL@Microsoft@@YGJPAPAUIRowsetEvents@@@Z @ 0x69AA6F51 (--$MakeAndInitialize@VCDummyRowsetListener@@UIRowsetEvents@@$$V@Details@WRL@Microsoft@@YGJPAPAUI.c)
 *     ?_SetSearchCommandOptions@CPCSettingsFolder@@AAEJPAUIUnknown@@@Z @ 0x69AAABFB (-_SetSearchCommandOptions@CPCSettingsFolder@@AAEJPAUIUnknown@@@Z.c)
 *     ?GetPCSettingsPathForCurrentUser@@YGJPAGI@Z @ 0x69D0196B (-GetPCSettingsPathForCurrentUser@@YGJPAGI@Z.c)
 */

BOOL CPCSettingsFolder::_GetScopeItemFlagWithGrepCheck()
{
  BOOL v0; // ebx
  int v1; // ecx
  CPCSettingsFolder *v2; // ecx
  struct IUnknown *v3; // esi
  ULONG (__cdecl *AddRef)(IUnknown *__hidden); // edi
  int v5; // eax
  unsigned int v6; // edx
  bool v7; // cf
  int v9[10]; // [esp-18h] [ebp-288h] BYREF
  int *v10; // [esp+10h] [ebp-260h] BYREF
  void *v11; // [esp+14h] [ebp-25Ch] BYREF
  _BYTE v12[4]; // [esp+18h] [ebp-258h] BYREF
  _DWORD v13[3]; // [esp+1Ch] [ebp-254h] BYREF
  FILETIME FileTime1; // [esp+28h] [ebp-248h] BYREF
  int v15; // [esp+30h] [ebp-240h] BYREF
  int v16; // [esp+34h] [ebp-23Ch] BYREF
  unsigned int v17; // [esp+38h] [ebp-238h] BYREF
  _FILETIME SystemTimeAsFileTime; // [esp+3Ch] [ebp-234h] BYREF
  unsigned int v19; // [esp+44h] [ebp-22Ch] BYREF
  struct IUnknown *v20; // [esp+48h] [ebp-228h] BYREF
  char v21; // [esp+4Fh] [ebp-221h] BYREF
  IUnknown *punk; // [esp+50h] [ebp-220h] BYREF
  IUnknown *punkTarget; // [esp+54h] [ebp-21Ch] BYREF
  _BYTE v24[532]; // [esp+58h] [ebp-218h] BYREF
  int v25; // [esp+26Ch] [ebp-4h]

  v0 = 0;
  if ( GetPCSettingsPathForCurrentUser((unsigned __int16 *)v9[6], v9[7]) >= 0 )
  {
    memset(v13, 0, sizeof(v13));
    v25 = 0;
    if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
           (int)v13,
           (int)L"SELECT workid, System.Search.GatherTime FROM SystemIndex WHERE (Scope = '%s') ORDER BY System.Search.GatherTime DESC",
           v24) >= 0 )
    {
      v20 = 0;
      LOBYTE(v25) = 1;
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v20);
      if ( GetWindowsSearchCommandObj(v1, &v20) >= 0
        && CPCSettingsFolder::_SetSearchCommandOptions(v2, v20) >= 0
        && ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IUnknown *, const GUID *, _DWORD))v20->__vftable[2].AddRef)(
             v20->__vftable[2].AddRef,
             v20,
             &DBGUID_DEFAULT,
             v13[0]) >= 0 )
      {
        punkTarget = 0;
        LOBYTE(v25) = 2;
        v3 = v20;
        AddRef = v20->__vftable[1].AddRef;
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&punkTarget);
        v5 = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IUnknown *, _DWORD, GUID *, _DWORD, _BYTE *, IUnknown **))AddRef)(
               AddRef,
               v3,
               0,
               &_GUID_0c733a7d_2a1c_11ce_ade5_00aa0044773d,
               0,
               v12,
               &punkTarget);
        if ( v5 < 0 )
        {
          v0 = v5 == -2147215328;
        }
        else
        {
          v21 = 1;
          v10 = &v16;
          if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, _DWORD, _DWORD, int, char *, _DWORD, int, unsigned int *, int **))punkTarget->__vftable[3].QueryInterface)(
                 punkTarget->__vftable[3].QueryInterface,
                 punkTarget,
                 0,
                 0,
                 1,
                 &v21,
                 0,
                 1,
                 &v17,
                 &v10) < 0 )
            goto LABEL_20;
          v6 = v17;
          if ( v17 == 1 )
          {
            punk = 0;
            LOBYTE(v25) = 3;
            if ( Microsoft::WRL::ComPtr<IRowsetLocate>::As<IGetRow>((_DWORD ***)&punkTarget, (int *)&punk) >= 0
              && ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, _DWORD, int, GUID *, void **))punk->__vftable[1].QueryInterface)(
                   punk->__vftable[1].QueryInterface,
                   punk,
                   0,
                   v16,
                   &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                   &v11) >= 0 )
            {
              v19 = (unsigned int)v11;
              if ( v11 )
                (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v11 + 4))(*(_DWORD *)(*(_DWORD *)v11 + 4), v11);
              LOBYTE(v25) = 4;
              qmemcpy(v9, &PKEY_Search_GatherTime, 0x14u);
              if ( CPropertyStoreHelperBase<IPropertyStore>::GetFileTime<_tagpropertykey>(
                     &v19,
                     v9[0],
                     v9[1],
                     v9[2],
                     v9[3],
                     v9[4],
                     &FileTime1) >= 0 )
              {
                GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
                v7 = __CFADD__(SystemTimeAsFileTime.dwLowDateTime, -600000000);
                SystemTimeAsFileTime.dwLowDateTime -= 600000000;
                SystemTimeAsFileTime.dwHighDateTime = v7 + SystemTimeAsFileTime.dwHighDateTime - 1;
                if ( CompareFileTime(&FileTime1, &SystemTimeAsFileTime) >= 0 )
                  v0 = 1;
              }
              (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
              LOBYTE(v25) = 5;
              CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v19);
            }
            LOBYTE(v25) = 2;
            Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&punk);
            v6 = v17;
          }
          else
          {
            v0 = 1;
          }
          ((void (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, unsigned int, int *, _DWORD, _DWORD, _DWORD))punkTarget->__vftable[2].QueryInterface)(
            punkTarget->__vftable[2].QueryInterface,
            punkTarget,
            v6,
            &v16,
            0,
            0,
            0);
          if ( !v0 )
          {
LABEL_20:
            punk = 0;
            Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&punk);
            if ( Microsoft::WRL::Details::MakeAndInitialize<CDummyRowsetListener,IRowsetEvents,>(&punk) >= 0
              && ConnectToConnectionPoint(
                   punk,
                   &_GUID_1551aea5_5d66_4b11_86f5_d5634cb211b9,
                   1,
                   punkTarget,
                   &SystemTimeAsFileTime.dwHighDateTime,
                   0) >= 0 )
            {
              v11 = 0;
              LOBYTE(v25) = 7;
              if ( Microsoft::WRL::ComPtr<IRowsetLocate>::As<IRowsetPrioritization>(
                     (_DWORD ***)&punkTarget,
                     (int *)&v11) >= 0
                && (*(int (__thiscall **)(_DWORD, void *, unsigned int *, int *, DWORD *))(*(_DWORD *)v11 + 20))(
                     *(_DWORD *)(*(_DWORD *)v11 + 20),
                     v11,
                     &v19,
                     &v15,
                     &FileTime1.dwHighDateTime) >= 0
                && (!v19 || v15 || FileTime1.dwHighDateTime) )
              {
                v0 = 1;
              }
              ConnectToConnectionPoint(
                0,
                &_GUID_1551aea5_5d66_4b11_86f5_d5634cb211b9,
                0,
                punkTarget,
                &SystemTimeAsFileTime.dwHighDateTime,
                0);
              Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v11);
            }
            Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&punk);
          }
        }
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&punkTarget);
      }
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v20);
    }
    v25 = 8;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v13);
  }
  return v0;
}
