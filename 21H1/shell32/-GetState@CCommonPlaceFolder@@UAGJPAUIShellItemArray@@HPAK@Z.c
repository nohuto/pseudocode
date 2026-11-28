/*
 * XREFs of ?GetState@CCommonPlaceFolder@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69B11440
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x699228E4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x699604FA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItemCollection@@@WRL@Microsoft@@IAEKXZ @ 0x6996D063 (-InternalRelease@-$ComPtr@UIItemCollection@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Instance@FavoritesTelemetry@@KGPAV1@XZ @ 0x69986441 (-Instance@FavoritesTelemetry@@KGPAV1@XZ.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetCountOnBackgroundThread@CItemCollectionSink@@SGJPAUIItemCollection@@PAI1@Z @ 0x69AA7F6A (-GetCountOnBackgroundThread@CItemCollectionSink@@SGJPAUIItemCollection@@PAI1@Z.c)
 *     ??0ActivityThreadWatcher@wil@@QAE@PAUIFailureCallback@details@1@PBD@Z @ 0x69B10892 (--0ActivityThreadWatcher@wil@@QAE@PAUIFailureCallback@details@1@PBD@Z.c)
 *     ?_AllowDropItem@@YG_NPAUIShellItem@@@Z @ 0x69B1233C (-_AllowDropItem@@YG_NPAUIShellItem@@@Z.c)
 *     ?_CanAddFavoriteInBrowser@CCommonPlaceFolder@@AAE_NXZ @ 0x69B123C8 (-_CanAddFavoriteInBrowser@CCommonPlaceFolder@@AAE_NXZ.c)
 *     ?_QueryLinks@CCommonPlaceFolder@@CGJPAUIShellItem@@PAPAUIItemCollection@@@Z @ 0x69B1274E (-_QueryLinks@CCommonPlaceFolder@@CGJPAUIShellItem@@PAPAUIItemCollection@@@Z.c)
 */

int __stdcall CCommonPlaceFolder::GetState(IUnknown **this, struct IShellItemArray *a2, int a3, unsigned int *a4)
{
  struct wil::details::IFailureCallback *v4; // eax
  int v5; // ebx
  void *v6; // eax
  int v7; // esi
  void *v8; // esi
  int (__thiscall *v9)(_DWORD, void *, GUID *, int *); // edi
  void *v10; // eax
  int v11; // esi
  _DWORD *v12; // esi
  void *Links; // edi
  void *v14; // ecx
  void *v15; // ecx
  struct IShellItem *v17; // [esp+0h] [ebp-54h]
  struct IShellItem *v18; // [esp+0h] [ebp-54h]
  unsigned int *v19; // [esp+0h] [ebp-54h]
  struct IItemCollection **v20; // [esp+4h] [ebp-50h]
  char *v21; // [esp+4h] [ebp-50h]
  int v22; // [esp+8h] [ebp-4Ch]
  _BYTE v23[16]; // [esp+10h] [ebp-44h] BYREF
  char v24[12]; // [esp+20h] [ebp-34h] BYREF
  int v25; // [esp+2Ch] [ebp-28h]
  int v26; // [esp+34h] [ebp-20h] BYREF
  void *ppvOut; // [esp+38h] [ebp-1Ch] BYREF
  int v28; // [esp+3Ch] [ebp-18h] BYREF
  void *v29; // [esp+40h] [ebp-14h] BYREF
  int v30; // [esp+50h] [ebp-4h]

  v29 = a4;
  *a4 = 5;
  v4 = FavoritesTelemetry::Instance();
  wil::ActivityThreadWatcher::ActivityThreadWatcher(
    (wil::ActivityThreadWatcher *)v23,
    v4,
    "CCommonPlaceFolder::GetState");
  v5 = 0;
  v30 = 0;
  if ( CCommonPlaceFolder::_CanAddFavoriteInBrowser((CCommonPlaceFolder *)(this - 13)) )
  {
    if ( a3 )
    {
      ppvOut = 0;
      LOBYTE(v30) = 1;
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppvOut);
      v6 = (void *)IUnknown_QueryService(
                     this[2],
                     &IID_IFolderView,
                     &_GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
                     &ppvOut);
      v7 = (int)v6;
      if ( (int)v6 >= 0 )
      {
        v28 = 0;
        LOBYTE(v30) = 2;
        v8 = ppvOut;
        v9 = *(int (__thiscall **)(_DWORD, void *, GUID *, int *))(*(_DWORD *)ppvOut + 20);
        Microsoft::WRL::ComPtr<IItem>::InternalRelease(&v28);
        v10 = (void *)v9(v9, v8, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v28);
        v11 = (int)v10;
        if ( (int)v10 >= 0 )
        {
          if ( _AllowDropItem(v17) )
          {
            v12 = v29;
            v29 = 0;
            *v12 = 0;
            LOBYTE(v30) = 3;
            Microsoft::WRL::ComPtr<IItemCollection>::InternalRelease((int *)&v29);
            Links = (void *)CCommonPlaceFolder::_QueryLinks(v18, v20);
            if ( (int)Links >= 0
              && (Links = CItemCollectionSink::GetCountOnBackgroundThread(
                            0,
                            (struct IItemCollection *)v29,
                            (struct IItemCollection *)&v26,
                            v19,
                            (unsigned int *)v21),
                  (int)Links >= 0) )
            {
              if ( v26 )
                *v12 |= 8u;
              LOBYTE(v30) = 2;
              v15 = v29;
              if ( v29 )
              {
                v29 = 0;
                (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v15 + 8))(*(_DWORD *)(*(_DWORD *)v15 + 8), v15);
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                (wil::details::in1diag3 *)"shell\\shell32\\placesfldr.cpp",
                Links,
                (unsigned int)v19,
                v21,
                v22);
              LOBYTE(v30) = 2;
              v14 = v29;
              if ( v29 )
              {
                v29 = 0;
                (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v14 + 8))(*(_DWORD *)(*(_DWORD *)v14 + 8), v14);
              }
              v5 = (int)Links;
            }
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            (wil::details::in1diag3 *)"shell\\shell32\\placesfldr.cpp",
            v10,
            (unsigned int)v17,
            (const char *)v20,
            v22);
          v5 = v11;
        }
        Microsoft::WRL::ComPtr<IItem>::InternalRelease(&v28);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\placesfldr.cpp",
          v6,
          (unsigned int)v17,
          (const char *)v20,
          v22);
        v5 = v7;
      }
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppvOut);
    }
    else
    {
      v5 = -2147483638;
    }
  }
  if ( v25 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v24);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v23);
  return v5;
}
