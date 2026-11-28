/*
 * XREFs of ?Release@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QAEXXZ @ 0x69967FC1
 * Callers:
 *     ??1?$ProcessLocalStorage@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QAE@XZ @ 0x69967FB2 (--1-$ProcessLocalStorage@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QAE@XZ.c)
 * Callees:
 *     ?acquire@?$mutex_t@V?$unique_storage@U?$resource_policy@PAXP6GXPAX@Z$1?CloseHandle@details@wil@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QBE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAXP6GXPAX@Z$1?ReleaseMutex@details@wil@@YGX0@ZU?$integral_constant@I$01@wistd@@PAXPAX$0A@$$T@details@wil@@@details@wil@@@2@PAKKH@Z @ 0x6990E25D (-acquire@-$mutex_t@V-$unique_storage@U-$resource_policy@PAXP6GXPAX@Z$1-CloseHandle@details@wil@@.c)
 *     ?ProcessShutdownInProgress@wil@@YG_NXZ @ 0x6990EC3A (-ProcessShutdownInProgress@wil@@YG_NXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ??_G?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QAEPAXI@Z @ 0x69A1D6DA (--_G-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QAEPAXI@Z.c)
 *     ?close_reset@?$resource_policy@PAXP6GXPAX@Z$1?CloseHandle@details@wil@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@SGXPAX@Z @ 0x69A1E773 (-close_reset@-$resource_policy@PAXP6GXPAX@Z$1-CloseHandle@details@wil@@YGX0@ZU-$integral_constan.c)
 *     ?close_reset@?$resource_policy@PAXP6GXPAX@Z$1?ReleaseMutex@details@wil@@YGX0@ZU?$integral_constant@I$01@wistd@@PAXPAX$0A@$$T@details@wil@@SGXPAX@Z @ 0x69A1E7B7 (-close_reset@-$resource_policy@PAXP6GXPAX@Z$1-ReleaseMutex@details@wil@@YGX0@ZU-$integral_consta.c)
 */

char __usercall wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::Release@<al>(
        HANDLE *lpMem@<ecx>,
        wil::details *a2@<esi>)
{
  int v3; // eax
  bool v4; // zf
  int v5; // esi
  int v6; // ecx
  HANDLE ProcessHeap; // eax
  int v9; // [esp-10h] [ebp-24h]
  int v10; // [esp-Ch] [ebp-20h]
  int v11; // [esp-8h] [ebp-1Ch]
  void (__stdcall *v12)(HANDLE, void *); // [esp+4h] [ebp-10h] BYREF
  int v13; // [esp+8h] [ebp-Ch] BYREF
  int v14; // [esp+Ch] [ebp-8h] BYREF

  LOBYTE(v3) = wil::ProcessShutdownInProgress(a2);
  if ( (_BYTE)v3 )
  {
    *lpMem = (char *)*lpMem - 1;
  }
  else
  {
    wil::mutex_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (__stdcall *)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>>,wil::err_returncode_policy>::acquire(
      lpMem + 1,
      &v13,
      v9,
      v10,
      v11);
    v3 = (int)*lpMem - 1;
    v4 = *lpMem == HANDLE_FLAG_INHERIT;
    *lpMem = (HANDLE)v3;
    if ( v4 )
    {
      if ( lpMem[2] )
        wil::details::resource_policy<void *,void (__stdcall *)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>::close_reset();
      v5 = 0;
      lpMem[2] = 0;
      if ( lpMem[3] )
        wil::details::resource_policy<void *,void (__stdcall *)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>::close_reset();
      v6 = v13;
      lpMem[3] = 0;
      if ( v6 )
        wil::details::resource_policy<void *,void (__stdcall *)(void *),&void wil::details::ReleaseMutex(void *),wistd::integral_constant<unsigned int,2>,void *,void *,0,std::nullptr_t>::close_reset();
      wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::`scalar deleting destructor'(v6);
      ProcessHeap = GetProcessHeap();
      LOBYTE(v3) = HeapFree(ProcessHeap, 0, lpMem);
    }
    else
    {
      v5 = v13;
    }
    if ( v5 )
    {
      v14 = v5;
      v12 = wil::details::ReleaseMutex;
      LOBYTE(v3) = wistd::invoke<int (__stdcall *)(void *),void * &>(&v12, &v14);
    }
  }
  return v3;
}
