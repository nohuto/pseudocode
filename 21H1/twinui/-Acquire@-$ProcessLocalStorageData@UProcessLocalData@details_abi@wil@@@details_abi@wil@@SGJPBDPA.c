/*
 * XREFs of ?Acquire@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SGJPBDPAPAV123@@Z @ 0x10106C4D
 * Callers:
 *     ?GetShared@?$ProcessLocalStorage@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QAEPAUProcessLocalData@23@XZ @ 0x100A8532 (-GetShared@-$ProcessLocalStorage@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QAEPAUProc.c)
 * Callees:
 *     ?GetLastErrorFailHr@details@wil@@YGJXZ @ 0x100B2C8F (-GetLastErrorFailHr@details@wil@@YGJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x100EE05B (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     ?TryGetPointer@SemaphoreValue@details_abi@wil@@SGJPBGPAPAX@Z @ 0x10107125 (-TryGetPointer@SemaphoreValue@details_abi@wil@@SGJPBGPAPAX@Z.c)
 *     ?acquire@?$mutex_t@V?$unique_storage@U?$resource_policy@PAXP6GXPAX@Z$1?CloseHandle@details@wil@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QBE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAXP6GXPAX@Z$1?ReleaseMutex@details@wil@@YGX0@ZU?$integral_constant@I$01@wistd@@PAXPAX$0A@$$T@details@wil@@@details@wil@@@2@PAKKH@Z @ 0x101073CA (-acquire@-$mutex_t@V-$unique_storage@U-$resource_policy@PAXP6GXPAX@Z$1-CloseHandle@details@wil@@.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?MakeAndInitialize@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@CGJPBG$$QAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PAXP6GXPAX@Z$1?CloseHandle@details@wil@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@3@PAPAV123@@Z @ 0x1019BC09 (-MakeAndInitialize@-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil.c)
 */

void *__fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::Acquire(
        int a1,
        _DWORD *a2)
{
  DWORD CurrentProcessId; // eax
  HANDLE Mutex; // esi
  void *LastErrorFailHr; // edi
  _DWORD *v6; // eax
  int v8; // edx
  int v9; // [esp-Ch] [ebp-250h]
  int v10; // [esp-8h] [ebp-24Ch]
  int v12; // [esp-4h] [ebp-248h]
  const unsigned __int16 *v13; // [esp+0h] [ebp-244h]
  unsigned int v14; // [esp+0h] [ebp-244h]
  void **v15; // [esp+4h] [ebp-240h]
  const char *v16; // [esp+4h] [ebp-240h]
  int v17; // [esp+8h] [ebp-23Ch]
  void (__stdcall *v18)(HANDLE, void *); // [esp+10h] [ebp-234h] BYREF
  HANDLE v19; // [esp+14h] [ebp-230h] BYREF
  void (__stdcall *v20)(HANDLE, void *); // [esp+18h] [ebp-22Ch] BYREF
  int v21; // [esp+1Ch] [ebp-228h] BYREF
  int v22; // [esp+20h] [ebp-224h] BYREF
  _DWORD *v23; // [esp+24h] [ebp-220h]
  HANDLE v24; // [esp+28h] [ebp-21Ch] BYREF
  WCHAR Name[266]; // [esp+2Ch] [ebp-218h] BYREF
  int v26; // [esp+240h] [ebp-4h]
  int retaddr; // [esp+248h] [ebp+4h]

  *a2 = 0;
  CurrentProcessId = GetCurrentProcessId();
  StringCchPrintfW((unsigned __int16 *)Name, 0x104u, L"Local\\SM0:%d:%d:%hs", CurrentProcessId, 64, a1);
  v26 = 0;
  Mutex = CreateMutexExW(0, Name, 0, 0x1F0001u);
  v24 = Mutex;
  if ( !Mutex )
  {
    LastErrorFailHr = (void *)wil::details::GetLastErrorFailHr();
    goto LABEL_9;
  }
  wil::mutex_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (__stdcall *)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>>,wil::err_returncode_policy>::acquire(
    &v24,
    &v22,
    v9,
    v10,
    v12);
  LOBYTE(v26) = 1;
  v23 = 0;
  LastErrorFailHr = (void *)wil::details_abi::SemaphoreValue::TryGetPointer(v13, v15);
  if ( (int)LastErrorFailHr < 0 )
  {
    v8 = 294;
    goto LABEL_16;
  }
  v6 = v23;
  if ( !v23 )
  {
    LastErrorFailHr = (void *)wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::MakeAndInitialize(
                                (unsigned __int16 *)Name,
                                (int)a2);
    if ( (int)LastErrorFailHr >= 0 )
      goto LABEL_5;
    v8 = 302;
LABEL_16:
    wil::details::in1diag3::Return_Hr(v8, retaddr, (wil::details::in1diag3 *)"wil", LastErrorFailHr, v14, v16, v17);
    goto LABEL_6;
  }
  *a2 = v23;
  *(_DWORD *)*a2 = *v6 + 1;
LABEL_5:
  LastErrorFailHr = 0;
LABEL_6:
  LOBYTE(v26) = 0;
  if ( v22 )
  {
    v21 = v22;
    v20 = wil::details::ReleaseMutex;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v20, &v21);
  }
  Mutex = v24;
LABEL_9:
  v26 = -1;
  if ( Mutex )
  {
    v19 = Mutex;
    v18 = wil::details::CloseHandle;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v18, &v19);
  }
  return LastErrorFailHr;
}
