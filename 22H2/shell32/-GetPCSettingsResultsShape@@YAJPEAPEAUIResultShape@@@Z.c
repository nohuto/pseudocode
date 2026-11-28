/*
 * XREFs of ?GetPCSettingsResultsShape@@YAJPEAPEAUIResultShape@@@Z @ 0x180595648
 * Callers:
 *     ?RunQuery@CPCSettingsEnum@@QEAAJPEAUIItemCollectionFactory@@@Z @ 0x180292AB4 (-RunQuery@CPCSettingsEnum@@QEAAJPEAUIItemCollectionFactory@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIResultShape@@@?$ComPtr@UIInitializeResultShape@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIResultShape@@@WRL@Microsoft@@@Details@12@@Z @ 0x180314C50 (--$As@UIResultShape@@@-$ComPtr@UIInitializeResultShape@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$Com.c)
 */

__int64 __fastcall GetPCSettingsResultsShape(struct IResultShape **a1)
{
  int v2; // ebx
  struct IResultShape *v3; // rcx
  LPVOID v5; // [rsp+40h] [rbp-30h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-28h] BYREF
  struct IResultShape *v7; // [rsp+50h] [rbp-20h] BYREF
  __int64 v8; // [rsp+58h] [rbp-18h] BYREF
  __int64 v9[2]; // [rsp+60h] [rbp-10h] BYREF

  *a1 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  v2 = CoCreateInstance(&CLSID_SortColumnArray, 0LL, 1u, &GUID_e70c4a71_a5a1_40f2_84eb_9a9081e246a9, &ppv);
  if ( v2 >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, void *, __int64))(*(_QWORD *)ppv + 24LL))(
           ppv,
           0LL,
           &unk_18067A0D0,
           3LL);
    if ( v2 >= 0 )
    {
      v9[0] = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v9);
      v2 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv)(
             ppv,
             &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54,
             v9);
      if ( v2 >= 0 )
      {
        v5 = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v5);
        v2 = CoCreateInstance(&CLSID_ResultShape, 0LL, 1u, &GUID_42c9f529_ac7b_45d3_a320_c2f23f250b94, &v5);
        if ( v2 >= 0 )
        {
          v8 = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v8);
          v2 = PSCreatePropertyKeyStore(
                 &c_rgPCSettingsQueryRequiredProperties,
                 27LL,
                 &GUID_75bd59aa_f23b_4963_aba4_0b355752a91b,
                 &v8);
          if ( v2 >= 0 )
          {
            v2 = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, __int64, const PROPERTYKEY *, _QWORD, _QWORD))(*(_QWORD *)v5 + 24LL))(
                   v5,
                   v8,
                   0LL,
                   v9[0],
                   &PKEY_Null,
                   0LL,
                   0LL);
            if ( v2 >= 0 )
            {
              v7 = 0LL;
              v2 = Microsoft::WRL::ComPtr<IInitializeResultShape>::As<IResultShape>(
                     (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v5,
                     (__int64 *)&v7);
              if ( v2 < 0 )
              {
                v3 = v7;
              }
              else
              {
                v3 = 0LL;
                *a1 = v7;
              }
              if ( v3 )
              {
                v7 = 0LL;
                (*(void (__fastcall **)(struct IResultShape *))(*(_QWORD *)v3 + 16LL))(v3);
              }
            }
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v8);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v5);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v9);
    }
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v2;
}
