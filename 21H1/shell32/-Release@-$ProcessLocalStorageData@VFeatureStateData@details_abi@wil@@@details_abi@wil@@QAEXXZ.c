/*
 * XREFs of ?Release@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QAEXXZ @ 0x6996C577
 * Callers:
 *     ??1FeatureStateManager@details@wil@@QAE@XZ @ 0x6990ADBF (--1FeatureStateManager@details@wil@@QAE@XZ.c)
 *     ?destroy@?$manually_managed_shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QAEXXZ @ 0x6997B6CA (-destroy@-$manually_managed_shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QAEXXZ.c)
 * Callees:
 *     ?acquire@?$mutex_t@V?$unique_storage@U?$resource_policy@PAXP6GXPAX@Z$1?CloseHandle@details@wil@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QBE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAXP6GXPAX@Z$1?ReleaseMutex@details@wil@@YGX0@ZU?$integral_constant@I$01@wistd@@PAXPAX$0A@$$T@details@wil@@@details@wil@@@2@PAKKH@Z @ 0x6990E25D (-acquire@-$mutex_t@V-$unique_storage@U-$resource_policy@PAXP6GXPAX@Z$1-CloseHandle@details@wil@@.c)
 *     ?ProcessShutdownInProgress@wil@@YG_NXZ @ 0x6990EC3A (-ProcessShutdownInProgress@wil@@YG_NXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?close_reset@?$resource_policy@PAXP6GXPAX@Z$1?CloseHandle@details@wil@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@SGXPAX@Z @ 0x69A1E773 (-close_reset@-$resource_policy@PAXP6GXPAX@Z$1-CloseHandle@details@wil@@YGX0@ZU-$integral_constan.c)
 *     ?close_reset@?$resource_policy@PAXP6GXPAX@Z$1?ReleaseMutex@details@wil@@YGX0@ZU?$integral_constant@I$01@wistd@@PAXPAX$0A@$$T@details@wil@@SGXPAX@Z @ 0x69A1E7B7 (-close_reset@-$resource_policy@PAXP6GXPAX@Z$1-ReleaseMutex@details@wil@@YGX0@ZU-$integral_consta.c)
 *     ??_G?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QAEPAXI@Z @ 0x69A24426 (--_G-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QAEPAXI@Z.c)
 *     ?ProcessShutdown@FeatureStateData@details_abi@wil@@QAEXXZ @ 0x69A24AE5 (-ProcessShutdown@FeatureStateData@details_abi@wil@@QAEXXZ.c)
 */

void __usercall wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Release(
        HANDLE *lpMem@<ecx>,
        wil::details *a2@<esi>)
{
  bool v3; // zf
  int v4; // esi
  int v5; // ecx
  HANDLE ProcessHeap; // eax
  int v7; // [esp-10h] [ebp-24h]
  int v8; // [esp-Ch] [ebp-20h]
  int v9; // [esp-8h] [ebp-1Ch]
  void (__stdcall *v10)(HANDLE, void *); // [esp+4h] [ebp-10h] BYREF
  int v11; // [esp+8h] [ebp-Ch] BYREF
  int v12; // [esp+Ch] [ebp-8h] BYREF

  if ( wil::ProcessShutdownInProgress(a2) )
  {
    v3 = *lpMem == HANDLE_FLAG_INHERIT;
    *lpMem = (char *)*lpMem - 1;
    if ( v3 )
      wil::details_abi::FeatureStateData::ProcessShutdown((wil::details_abi::FeatureStateData *)(lpMem + 4));
  }
  else
  {
    wil::mutex_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (__stdcall *)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>>,wil::err_returncode_policy>::acquire(
      lpMem + 1,
      &v11,
      v7,
      v8,
      v9);
    v3 = *lpMem == HANDLE_FLAG_INHERIT;
    *lpMem = (char *)*lpMem - 1;
    if ( v3 )
    {
      if ( lpMem[2] )
        wil::details::resource_policy<void *,void (__stdcall *)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>::close_reset();
      v4 = 0;
      lpMem[2] = 0;
      if ( lpMem[3] )
        wil::details::resource_policy<void *,void (__stdcall *)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>::close_reset();
      v5 = v11;
      lpMem[3] = 0;
      if ( v5 )
        wil::details::resource_policy<void *,void (__stdcall *)(void *),&void wil::details::ReleaseMutex(void *),wistd::integral_constant<unsigned int,2>,void *,void *,0,std::nullptr_t>::close_reset();
      wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::`scalar deleting destructor'(v5);
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, lpMem);
    }
    else
    {
      v4 = v11;
    }
    if ( v4 )
    {
      v12 = v4;
      v10 = wil::details::ReleaseMutex;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v10, &v12);
    }
  }
}
