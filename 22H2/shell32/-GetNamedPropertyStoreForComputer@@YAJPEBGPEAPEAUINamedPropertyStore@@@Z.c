/*
 * XREFs of ?GetNamedPropertyStoreForComputer@@YAJPEBGPEAPEAUINamedPropertyStore@@@Z @ 0x1803B2C50
 * Callers:
 *     ?DoesHomeGroupComputerSupportWake@@YA_NPEBG@Z @ 0x1803B1460 (-DoesHomeGroupComputerSupportWake@@YA_NPEBG@Z.c)
 *     ?GetHomeGroupComputerStatus@CHomeGroupComputerStatusHelper@@QEAAJPEBGPEAW4HOMEGROUP_COMPUTER_STATE@@@Z @ 0x1803B1ED4 (-GetHomeGroupComputerStatus@CHomeGroupComputerStatusHelper@@QEAAJPEBGPEAW4HOMEGROUP_COMPUTER_STA.c)
 *     ?IsValidUserAndMachine@@YAJPEBG0@Z @ 0x1803B4378 (-IsValidUserAndMachine@@YAJPEBG0@Z.c)
 *     ?WakeHomeGroupComputer@@YAJPEBG@Z @ 0x1803B62CC (-WakeHomeGroupComputer@@YAJPEBG@Z.c)
 *     ?s_PubSvcListenerCallback@CFDFolderNotifySource@@CAXPEAXE@Z @ 0x1803BA630 (-s_PubSvcListenerCallback@CFDFolderNotifySource@@CAXPEAXE@Z.c)
 *     ?_EnsureComputerInfo@CHomeGroupMachineImage@@AEAAJXZ @ 0x1804CD208 (-_EnsureComputerInfo@CHomeGroupMachineImage@@AEAAJXZ.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x180028EA4 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??$GetString@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAPEAG@Z @ 0x1803B0818 (--$GetString@PEBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GetNamedPropertyStoreForComputer(LPCWCH lpString1, struct INamedPropertyStore **a2)
{
  HRESULT v4; // ebx
  unsigned int v5; // edi
  LPCWCH lpString2; // [rsp+30h] [rbp-40h] BYREF
  __int64 v8; // [rsp+38h] [rbp-38h] BYREF
  __int64 v9; // [rsp+40h] [rbp-30h] BYREF
  __int64 v10; // [rsp+48h] [rbp-28h] BYREF
  __int64 v11; // [rsp+50h] [rbp-20h] BYREF
  LPVOID ppv; // [rsp+58h] [rbp-18h] BYREF
  char v13[4]; // [rsp+60h] [rbp-10h] BYREF
  unsigned int v14; // [rsp+64h] [rbp-Ch] BYREF

  *a2 = 0LL;
  v4 = CoCreateInstance(&CLSID_HomeGroupCollection, 0LL, 1u, &GUID_c042fb2f_bc74_4636_95b1_2bbe308f7391, &ppv);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(LPVOID, GUID *, __int64 *))(*(_QWORD *)ppv + 48LL))(
           ppv,
           &GUID_b0a10e19_e52b_4038_bbf7_867e5e6a51fb,
           &v11);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v11 + 24LL))(v11, v13);
      if ( v4 >= 0 )
      {
        v4 = -2147467259;
        if ( v13[0] < 0 )
        {
          v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 40LL))(v11, &v10);
          if ( v4 >= 0 )
          {
            v4 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v10 + 24LL))(v10, &v14);
            if ( v4 >= 0 )
            {
              v4 = -2147023728;
              v5 = 0;
              do
              {
                if ( v5 >= v14 )
                  break;
                if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v10 + 32LL))(
                       v10,
                       v5,
                       &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                       &v9) >= 0 )
                {
                  v8 = v9;
                  if ( v9 )
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
                  if ( (int)CPropertyStoreHelperBase<INamedPropertyStore>::GetString<unsigned short const *>(
                              &v8,
                              (__int64)L"ComputerName",
                              (unsigned __int16 **)&lpString2) >= 0 )
                  {
                    if ( CompareStringOrdinal(lpString1, -1, lpString2, -1, 1) == 2 )
                      v4 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct INamedPropertyStore **))v9)(
                             v9,
                             &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                             a2);
                    CoTaskMemFree((LPVOID)lpString2);
                  }
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
                  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v8);
                }
                ++v5;
              }
              while ( v4 < 0 );
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
          }
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v4;
}
