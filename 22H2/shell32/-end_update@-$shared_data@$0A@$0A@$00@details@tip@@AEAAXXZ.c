/*
 * XREFs of ?end_update@?$shared_data@$0A@$0A@$00@details@tip@@AEAAXXZ @ 0x180143F48
 * Callers:
 *     ?NotifyFailure@?$test_watcher@V?$merged_data@U_tip_DisableSpotlightCollectionTest_attributes@@Vtest_data_basic@tip@@@details@tip@@@tip@@EEAA_NAEBUFailureInfo@wil@@@Z @ 0x18013EAA0 (-NotifyFailure@-$test_watcher@V-$merged_data@U_tip_DisableSpotlightCollectionTest_attributes@@Vt.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?TestInfoDelete@details@tip@@YAXPEAUTestInfo@@@Z @ 0x180140744 (-TestInfoDelete@details@tip@@YAXPEAUTestInfo@@@Z.c)
 *     ?serialize_data@?$shared_data@$0A@$0A@$00@details@tip@@AEAAPEBDAEAVwrite_buffer@tson@@W4serialize_options@23@@Z @ 0x1801458A8 (-serialize_data@-$shared_data@$0A@$0A@$00@details@tip@@AEAAPEBDAEAVwrite_buffer@tson@@W4serializ.c)
 *     TestUnlockData @ 0x180146148 (TestUnlockData.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1801FE0D8 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 */

void __fastcall tip::details::shared_data<0,0,1>::end_update(__int64 a1, __int64 a2)
{
  int v3; // eax
  __int64 v4; // rcx
  __int64 v5; // rax
  struct TestInfo *v6; // rdx
  __int128 v7; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v8; // [rsp+30h] [rbp-D0h]
  __int128 v9; // [rsp+40h] [rbp-C0h]
  __int64 v10; // [rsp+50h] [rbp-B0h] BYREF
  char v11; // [rsp+58h] [rbp-A8h]
  int v12; // [rsp+59h] [rbp-A7h] BYREF
  char v13; // [rsp+5Dh] [rbp-A3h]
  char v14; // [rsp+5Eh] [rbp-A2h] BYREF
  char v15; // [rsp+859h] [rbp+759h] BYREF
  int *v16; // [rsp+860h] [rbp+760h]
  char *v17; // [rsp+868h] [rbp+768h]
  char *v18; // [rsp+870h] [rbp+770h]

  v3 = *(_DWORD *)(a1 + 64) | 0x800;
  *(_DWORD *)(a1 + 64) = v3;
  v4 = *(_QWORD *)(a1 + 232);
  if ( v4 && (v3 & 0x100) == 0 )
  {
    v7 = 0LL;
    v8 = 0LL;
    v9 = 0LL;
    v10 = 0LL;
    v11 = 0;
    v16 = &v12;
    v18 = &v15;
    v12 = -2143256512;
    v13 = 0;
    v17 = &v14;
    if ( (*(_DWORD *)(a1 + 20) & 0x8000) != 0 )
    {
      v5 = 0LL;
    }
    else
    {
      v5 = tip::details::shared_data<0,0,1>::serialize_data(a1, &v10, 1LL);
      v4 = *(_QWORD *)(a1 + 232);
    }
    ((void (__fastcall *)(__int64, __int64, __int64, __int128 *))TestUnlockData)(v4, a2, v5, &v7);
    *(_DWORD *)(a1 + 64) |= DWORD1(v8);
    if ( !*((_QWORD *)&v8 + 1) )
      *(_DWORD *)(a1 + 184) = v8;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v10);
    tip::details::TestInfoDelete((LPVOID *)&v7, v6);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 192));
}
