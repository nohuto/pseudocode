/*
 * XREFs of ?Release@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QAEXXZ @ 0x1019BE07
 * Callers:
 *     ??1?$ProcessLocalStorage@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QAE@XZ @ 0x100A1A5D (--1-$ProcessLocalStorage@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QAE@XZ.c)
 * Callees:
 *     ?ProcessShutdownInProgress@wil@@YG_NXZ @ 0x1009FADF (-ProcessShutdownInProgress@wil@@YG_NXZ.c)
 *     ?acquire@?$mutex_t@V?$unique_storage@U?$resource_policy@PAXP6GXPAX@Z$1?CloseHandle@details@wil@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QBE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAXP6GXPAX@Z$1?ReleaseMutex@details@wil@@YGX0@ZU?$integral_constant@I$01@wistd@@PAXPAX$0A@$$T@details@wil@@@details@wil@@@2@PAKKH@Z @ 0x101073CA (-acquire@-$mutex_t@V-$unique_storage@U-$resource_policy@PAXP6GXPAX@Z$1-CloseHandle@details@wil@@.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ??1?$ThreadLocalStorage@UThreadLocalData@details_abi@wil@@@details_abi@wil@@QAE@XZ @ 0x1019B395 (--1-$ThreadLocalStorage@UThreadLocalData@details_abi@wil@@@details_abi@wil@@QAE@XZ.c)
 *     ?close_reset@?$resource_policy@PAXP6GXPAX@Z$1?CloseHandle@details@wil@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@SGXPAX@Z @ 0x1019C60A (-close_reset@-$resource_policy@PAXP6GXPAX@Z$1-CloseHandle@details@wil@@YGX0@ZU-$integral_constan.c)
 *     ?close_reset@?$resource_policy@PAXP6GXPAX@Z$1?ReleaseMutex@details@wil@@YGX0@ZU?$integral_constant@I$01@wistd@@PAXPAX$0A@$$T@details@wil@@SGXPAX@Z @ 0x1019C639 (-close_reset@-$resource_policy@PAXP6GXPAX@Z$1-ReleaseMutex@details@wil@@YGX0@ZU-$integral_consta.c)
 */

char __usercall wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::Release@<al>(
        LPVOID lpMem@<ecx>,
        wil::details *a2@<esi>)
{
  int v3; // eax
  bool v4; // zf
  int v5; // esi
  int v6; // ecx
  HANDLE ProcessHeap; // eax
  int v9; // [esp-14h] [ebp-3Ch]
  int v10; // [esp-10h] [ebp-38h]
  int v11; // [esp-Ch] [ebp-34h]
  void (__stdcall *v12)(HANDLE, void *); // [esp+4h] [ebp-24h] BYREF
  int v13; // [esp+8h] [ebp-20h] BYREF
  void (__stdcall *v14)(HANDLE, void *); // [esp+Ch] [ebp-1Ch] BYREF
  int v15; // [esp+10h] [ebp-18h] BYREF
  void (__stdcall *v16)(HANDLE, void *); // [esp+14h] [ebp-14h] BYREF
  int v17; // [esp+18h] [ebp-10h] BYREF
  void (__stdcall *v18)(HANDLE, void *); // [esp+1Ch] [ebp-Ch] BYREF
  int v19; // [esp+20h] [ebp-8h] BYREF
  int v20; // [esp+24h] [ebp-4h] BYREF

  LOBYTE(v3) = wil::ProcessShutdownInProgress(a2);
  if ( (_BYTE)v3 )
  {
    --*(_DWORD *)lpMem;
  }
  else
  {
    wil::mutex_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (__stdcall *)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>>,wil::err_returncode_policy>::acquire(
      (HANDLE *)lpMem + 1,
      &v20,
      v9,
      v10,
      v11);
    v3 = *(_DWORD *)lpMem - 1;
    v4 = *(_DWORD *)lpMem == 1;
    *(_DWORD *)lpMem = v3;
    if ( v4 )
    {
      if ( *((_DWORD *)lpMem + 2) )
        wil::details::resource_policy<void *,void (__stdcall *)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>::close_reset();
      v5 = 0;
      *((_DWORD *)lpMem + 2) = 0;
      if ( *((_DWORD *)lpMem + 3) )
        wil::details::resource_policy<void *,void (__stdcall *)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>::close_reset();
      v6 = v20;
      *((_DWORD *)lpMem + 3) = 0;
      if ( v6 )
        wil::details::resource_policy<void *,void (__stdcall *)(void *),&void wil::details::ReleaseMutex(void *),wistd::integral_constant<unsigned int,2>,void *,void *,0,std::nullptr_t>::close_reset();
      wil::details_abi::ThreadLocalStorage<wil::details_abi::ThreadLocalData>::~ThreadLocalStorage<wil::details_abi::ThreadLocalData>((int *)lpMem + 6);
      if ( *((_DWORD *)lpMem + 3) )
      {
        v19 = *((_DWORD *)lpMem + 3);
        v18 = wil::details::CloseHandle;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v18, &v19);
      }
      if ( *((_DWORD *)lpMem + 2) )
      {
        v17 = *((_DWORD *)lpMem + 2);
        v16 = wil::details::CloseHandle;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v16, &v17);
      }
      if ( *((_DWORD *)lpMem + 1) )
      {
        v15 = *((_DWORD *)lpMem + 1);
        v14 = wil::details::CloseHandle;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v14, &v15);
      }
      ProcessHeap = GetProcessHeap();
      LOBYTE(v3) = HeapFree(ProcessHeap, 0, lpMem);
    }
    else
    {
      v5 = v20;
    }
    if ( v5 )
    {
      v13 = v5;
      v12 = wil::details::ReleaseMutex;
      LOBYTE(v3) = wistd::invoke<int (__stdcall *)(void *),void * &>(&v12, &v13);
    }
  }
  return v3;
}
