/*
 * XREFs of ?FindFirstUsersFilesDescriptionForUser@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x1803B1508
 * Callers:
 *     ?_GetUsersFilesDescriptionForIDList@COtherUsersFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x18038AA4C (-_GetUsersFilesDescriptionForIDList@COtherUsersFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPE.c)
 *     ?FireNotificationFromChangeData@@YAJPEAUIShellFolder@@PEAUIPublicationServicesChangeData@@@Z @ 0x1803B188C (-FireNotificationFromChangeData@@YAJPEAUIShellFolder@@PEAUIPublicationServicesChangeData@@@Z.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAAHXZ @ 0x18006FDB8 (-Destroy@-$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAAHXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?HasSharedItemsForCurrentUser@CDiscretionaryShareHelper@@QEAA_NPEAUIUnknown@@@Z @ 0x180389688 (-HasSharedItemsForCurrentUser@CDiscretionaryShareHelper@@QEAA_NPEAUIUnknown@@@Z.c)
 *     ?GetUsersFilesDescriptionFromPayload@@YAJPEBG00AEBU_GUID@@PEAPEAX@Z @ 0x1803B37BC (-GetUsersFilesDescriptionFromPayload@@YAJPEBG00AEBU_GUID@@PEAPEAX@Z.c)
 *     ?IUnknown_GetOwnerDisplayName@@YAJPEAUIUnknown@@PEAPEAG@Z @ 0x1803B38CC (-IUnknown_GetOwnerDisplayName@@YAJPEAUIUnknown@@PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall FindFirstUsersFilesDescriptionForUser(
        LPCWCH lpString2,
        LPCWCH a2,
        const struct _GUID *a3,
        void **a4)
{
  unsigned int v8; // edi
  HRESULT v9; // ebx
  bool HasSharedItemsForCurrentUser; // si
  LPCWCH lpString1; // [rsp+40h] [rbp-C0h] BYREF
  struct IUnknown *v13; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v14; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v15; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID ppv; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v18; // [rsp+70h] [rbp-90h] BYREF
  struct _DPA *v19; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int16 v20[16]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR String1[264]; // [rsp+A0h] [rbp-60h] BYREF

  v8 = 0;
  *a4 = 0LL;
  v9 = CoCreateInstance(&CLSID_PublicationServices, 0LL, 1u, &GUID_af61e1bc_1bca_45ec_8563_f557a9b8ef68, &ppv);
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, _QWORD, _QWORD, _DWORD, __int64 *))(*(_QWORD *)ppv + 40LL))(
           ppv,
           L"ShellPublishing",
           0LL,
           0LL,
           0,
           &v15);
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v15 + 24LL))(v15, &v18);
      if ( v9 >= 0 )
      {
        v19 = 0LL;
        v9 = -2147467259;
        HasSharedItemsForCurrentUser = 0;
        do
        {
          if ( v8 >= v18 )
            break;
          if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v15 + 32LL))(
                 v15,
                 v8,
                 &GUID_68ddcbb6_ca89_40a1_9b57_070b5cc2af2a,
                 &v14) >= 0 )
          {
            if ( (*(int (__fastcall **)(__int64, unsigned __int16 *, __int64))(*(_QWORD *)v14 + 48LL))(v14, v20, 16LL) >= 0
              && (!a2
               || (*(int (__fastcall **)(__int64, WCHAR *, __int64))(*(_QWORD *)v14 + 32LL))(v14, String1, 260LL) >= 0
               && CompareStringOrdinal(String1, -1, a2, -1, 1) != 2)
              && (*(int (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v14 + 56LL))(v14, &pv) >= 0 )
            {
              if ( (int)GetUsersFilesDescriptionFromPayload(
                          v20,
                          0LL,
                          (const unsigned __int16 *)pv,
                          &GUID_1e31cf5b_edc7_4a9a_8500_8ca0446b52e9,
                          (void **)&v13) >= 0 )
              {
                if ( IUnknown_GetOwnerDisplayName(v13, (unsigned __int16 **)&lpString1) >= 0 )
                {
                  if ( CompareStringOrdinal(lpString1, -1, lpString2, -1, 1) == 2 )
                  {
                    HasSharedItemsForCurrentUser = CDiscretionaryShareHelper::HasSharedItemsForCurrentUser(
                                                     (CDiscretionaryShareHelper *)&v19,
                                                     v13);
                    if ( HasSharedItemsForCurrentUser )
                      v9 = ((__int64 (__fastcall *)(struct IUnknown *, const struct _GUID *, void **))v13->lpVtbl->QueryInterface)(
                             v13,
                             a3,
                             a4);
                  }
                  CoTaskMemFree((LPVOID)lpString1);
                }
                ((void (__fastcall *)(struct IUnknown *))v13->lpVtbl->Release)(v13);
              }
              CoTaskMemFree(pv);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
          }
          ++v8;
        }
        while ( !HasSharedItemsForCurrentUser );
        if ( v19 )
          CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::Destroy(&v19);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v9;
}
