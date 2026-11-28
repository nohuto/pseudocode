/*
 * XREFs of ?Release@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QAEXXZ @ 0x10125AA6
 * Callers:
 *     ??1FeatureStateManager@details@wil@@QAE@XZ @ 0x10125C43 (--1FeatureStateManager@details@wil@@QAE@XZ.c)
 *     wil::details::_dynamic_atexit_destructor_for__g_featureStateManager__ @ 0x1017C510 (wil--details--_dynamic_atexit_destructor_for__g_featureStateManager__.c)
 * Callees:
 *     ?ProcessShutdownInProgress@wil@@YG_NXZ @ 0x1009FADF (-ProcessShutdownInProgress@wil@@YG_NXZ.c)
 *     ?acquire@?$mutex_t@V?$unique_storage@U?$resource_policy@PAXP6GXPAX@Z$1?CloseHandle@details@wil@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QBE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAXP6GXPAX@Z$1?ReleaseMutex@details@wil@@YGX0@ZU?$integral_constant@I$01@wistd@@PAXPAX$0A@$$T@details@wil@@@details@wil@@@2@PAKKH@Z @ 0x101073CA (-acquire@-$mutex_t@V-$unique_storage@U-$resource_policy@PAXP6GXPAX@Z$1-CloseHandle@details@wil@@.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?close_reset@?$resource_policy@PAXP6GXPAX@Z$1?CloseHandle@details@wil@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@SGXPAX@Z @ 0x1019C60A (-close_reset@-$resource_policy@PAXP6GXPAX@Z$1-CloseHandle@details@wil@@YGX0@ZU-$integral_constan.c)
 *     ?close_reset@?$resource_policy@PAXP6GXPAX@Z$1?ReleaseMutex@details@wil@@YGX0@ZU?$integral_constant@I$01@wistd@@PAXPAX$0A@$$T@details@wil@@SGXPAX@Z @ 0x1019C639 (-close_reset@-$resource_policy@PAXP6GXPAX@Z$1-ReleaseMutex@details@wil@@YGX0@ZU-$integral_consta.c)
 *     ?ProcessShutdown@FeatureStateData@details_abi@wil@@QAEXXZ @ 0x101A68FC (-ProcessShutdown@FeatureStateData@details_abi@wil@@QAEXXZ.c)
 */

void __usercall wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Release(
        char *a1@<ecx>,
        wil::details *a2@<esi>)
{
  bool v3; // zf
  int v4; // esi
  int v5; // ecx
  _RTL_CRITICAL_SECTION *v6; // eax
  void *v7; // ecx
  HANDLE ProcessHeap; // eax
  void *v9; // eax
  HANDLE v10; // eax
  void *v11; // eax
  HANDLE v12; // eax
  void *v13; // eax
  HANDLE v14; // eax
  HANDLE v15; // eax
  int v16; // [esp-Ch] [ebp-4Ch]
  int v17; // [esp-8h] [ebp-48h]
  int v18; // [esp-4h] [ebp-44h]
  void *v19; // [esp-4h] [ebp-44h]
  void *v20; // [esp-4h] [ebp-44h]
  void *v21; // [esp-4h] [ebp-44h]
  void *v22; // [esp-4h] [ebp-44h]
  void (__stdcall *v23)(HANDLE, void *); // [esp+10h] [ebp-30h] BYREF
  int v24; // [esp+14h] [ebp-2Ch] BYREF
  void (__stdcall *v25)(HANDLE, void *); // [esp+18h] [ebp-28h] BYREF
  int v26; // [esp+1Ch] [ebp-24h] BYREF
  void (__stdcall *v27)(HANDLE, void *); // [esp+20h] [ebp-20h] BYREF
  int v28; // [esp+24h] [ebp-1Ch] BYREF
  void (__stdcall *v29)(HANDLE, void *); // [esp+28h] [ebp-18h] BYREF
  int v30; // [esp+2Ch] [ebp-14h] BYREF
  _DWORD v31[3]; // [esp+30h] [ebp-10h] BYREF
  int v32; // [esp+3Ch] [ebp-4h]

  if ( wil::ProcessShutdownInProgress(a2) )
  {
    v3 = (*(_DWORD *)a1)-- == 1;
    if ( v3 )
      wil::details_abi::FeatureStateData::ProcessShutdown((wil::details_abi::FeatureStateData *)(a1 + 16));
  }
  else
  {
    wil::mutex_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (__stdcall *)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>>,wil::err_returncode_policy>::acquire(
      (HANDLE *)a1 + 1,
      v31,
      v16,
      v17,
      v18);
    v3 = (*(_DWORD *)a1)-- == 1;
    if ( v3 )
    {
      if ( *((_DWORD *)a1 + 2) )
        wil::details::resource_policy<void *,void (__stdcall *)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>::close_reset();
      v4 = 0;
      *((_DWORD *)a1 + 2) = 0;
      if ( *((_DWORD *)a1 + 3) )
        wil::details::resource_policy<void *,void (__stdcall *)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>::close_reset();
      v5 = v31[0];
      *((_DWORD *)a1 + 3) = 0;
      if ( v5 )
        wil::details::resource_policy<void *,void (__stdcall *)(void *),&void wil::details::ReleaseMutex(void *),wistd::integral_constant<unsigned int,2>,void *,void *,0,std::nullptr_t>::close_reset();
      wil::details_abi::FeatureStateData::ProcessShutdown((wil::details_abi::FeatureStateData *)(a1 + 16));
      v6 = (_RTL_CRITICAL_SECTION *)(a1 + 128);
      v7 = (void *)*((_DWORD *)a1 + 41);
      *((_DWORD *)a1 + 41) = 0;
      if ( v7 )
      {
        v19 = v7;
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v19);
        v6 = (_RTL_CRITICAL_SECTION *)(a1 + 128);
      }
      DeleteCriticalSection(v6);
      v9 = (void *)*((_DWORD *)a1 + 30);
      *((_DWORD *)a1 + 30) = 0;
      if ( v9 )
      {
        v20 = v9;
        v10 = GetProcessHeap();
        HeapFree(v10, 0, v20);
      }
      v11 = (void *)*((_DWORD *)a1 + 21);
      *((_DWORD *)a1 + 21) = 0;
      if ( v11 )
      {
        v21 = v11;
        v12 = GetProcessHeap();
        HeapFree(v12, 0, v21);
      }
      v13 = (void *)*((_DWORD *)a1 + 12);
      *((_DWORD *)a1 + 12) = 0;
      if ( v13 )
      {
        v22 = v13;
        v14 = GetProcessHeap();
        HeapFree(v14, 0, v22);
      }
      v32 = 2;
      if ( *((_DWORD *)a1 + 3) )
      {
        v30 = *((_DWORD *)a1 + 3);
        v29 = wil::details::CloseHandle;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v29, &v30);
      }
      LOBYTE(v32) = 4;
      if ( *((_DWORD *)a1 + 2) )
      {
        v28 = *((_DWORD *)a1 + 2);
        v27 = wil::details::CloseHandle;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v27, &v28);
      }
      v32 = 6;
      if ( *((_DWORD *)a1 + 1) )
      {
        v26 = *((_DWORD *)a1 + 1);
        v25 = wil::details::CloseHandle;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v25, &v26);
      }
      v32 = -1;
      v15 = GetProcessHeap();
      HeapFree(v15, 0, a1);
    }
    else
    {
      v4 = v31[0];
    }
    v32 = 7;
    if ( v4 )
    {
      v24 = v4;
      v23 = wil::details::ReleaseMutex;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v23, &v24);
    }
  }
}
