/*
 * XREFs of ??R_lambda_654838bc7552617bdf6d59ee5051adf9_@@QEAAJXZ @ 0x1802566B8
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_654838bc7552617bdf6d59ee5051adf9_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180257B60 (-Run@-$CTaskWrapper@V_lambda_654838bc7552617bdf6d59ee5051adf9_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180021000 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BF0D0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??$As@UISyncRootManagerPriv@@@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UISyncRootManagerPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x180254C40 (--$As@UISyncRootManagerPriv@@@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$C.c)
 */

// Hidden C++ exception states: #wind=8
__int64 _lambda_654838bc7552617bdf6d59ee5051adf9_::operator()()
{
  int v0; // eax
  unsigned int v1; // ebx
  __int64 v2; // rbx
  __int64 (__fastcall *v3)(__int64, __int64 *); // rdi
  unsigned int i; // esi
  __int64 v5; // rbx
  int (__fastcall *v6)(__int64, _QWORD, GUID *, __int64 *); // rdi
  __int64 v7; // rcx
  __int64 v8; // rbx
  int (__fastcall *v9)(__int64, __int64 *); // rdi
  LPVOID v10; // rbx
  int (__fastcall *v11)(LPVOID, __int64, _QWORD, __int64 *); // rdi
  __int64 v12; // rcx
  unsigned int v14; // [rsp+38h] [rbp-29h] BYREF
  __int64 v15; // [rsp+40h] [rbp-21h] BYREF
  __int64 v16; // [rsp+48h] [rbp-19h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp-11h] BYREF
  int v18; // [rsp+58h] [rbp-9h] BYREF
  __int64 v19; // [rsp+60h] [rbp-1h] BYREF
  __int64 v20; // [rsp+68h] [rbp+7h] BYREF
  __int64 v21; // [rsp+70h] [rbp+Fh]
  __int64 v22; // [rsp+78h] [rbp+17h]
  __int64 v23; // [rsp+80h] [rbp+1Fh] BYREF
  __int64 v24; // [rsp+88h] [rbp+27h]
  __int64 v25; // [rsp+90h] [rbp+2Fh]
  __int64 v26; // [rsp+98h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  ppv = 0LL;
  v19 = 0LL;
  v16 = 0LL;
  v15 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v14 = 0;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
  v0 = CoCreateInstance(&CLSID_SyncRootManager, 0LL, 1u, &GUID_387fdb83_dd33_4995_9d2d_1f647e846705, &ppv);
  v1 = v0;
  if ( v0 < 0 )
    goto LABEL_5;
  v0 = Microsoft::WRL::ComPtr<ISyncRootManager>::As<ISyncRootManagerPriv>(
         (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&ppv,
         &v19);
  v1 = v0;
  if ( v0 < 0 )
    goto LABEL_5;
  v2 = v19;
  v3 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v19 + 24LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
  v0 = v3(v2, &v16);
  v1 = v0;
  if ( v0 >= 0
    && (v0 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v16 + 24LL))(v16, &v14), v1 = v0, v0 >= 0) )
  {
    for ( i = 0; i < v14; ++i )
    {
      v5 = v16;
      v6 = *(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v16 + 32LL);
      v7 = v15;
      if ( v15 )
      {
        v15 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
      if ( v6(v5, i, &GUID_8b61ffea_0837_4b11_a1f7_50f8740478d2, &v15) >= 0 )
      {
        v8 = v15;
        v9 = *(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v15 + 24LL);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
        v21 = -1LL;
        v22 = -1LL;
        if ( v9(v8, &v20) >= 0 )
        {
          v10 = ppv;
          v11 = *(int (__fastcall **)(LPVOID, __int64, _QWORD, __int64 *))(*(_QWORD *)ppv + 136LL);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
          v24 = -1LL;
          v25 = -1LL;
          if ( v11(v10, v20, 0LL, &v23) >= 0 )
          {
            v26 = 0LL;
            v18 = 0;
            if ( (int)CfGetSyncRootInfoByPath(v23, 0LL, &v26, 8LL, &v18) >= 0 )
            {
              SetStoragePolicySettings(1LL, v20);
              SetStoragePolicySettings(7LL, v20);
            }
          }
        }
      }
    }
    v1 = 0;
  }
  else
  {
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x821,
      (__int64)"shell\\shell32\\lowdisk.cpp",
      (const char *)(unsigned int)v0);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
  v12 = v15;
  if ( v15 )
  {
    v15 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
  return v1;
}
