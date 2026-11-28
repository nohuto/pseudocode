/*
 * XREFs of ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SGJPBDPAPAV123@@Z @ 0x6990E106
 * Callers:
 *     ?GetShared@?$ProcessLocalStorage@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QAEPAVFeatureStateData@23@XZ @ 0x6990E0CA (-GetShared@-$ProcessLocalStorage@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QAEPAVFeat.c)
 * Callees:
 *     ?acquire@?$mutex_t@V?$unique_storage@U?$resource_policy@PAXP6GXPAX@Z$1?CloseHandle@details@wil@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QBE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAXP6GXPAX@Z$1?ReleaseMutex@details@wil@@YGX0@ZU?$integral_constant@I$01@wistd@@PAXPAX$0A@$$T@details@wil@@@details@wil@@@2@PAKKH@Z @ 0x6990E25D (-acquire@-$mutex_t@V-$unique_storage@U-$resource_policy@PAXP6GXPAX@Z$1-CloseHandle@details@wil@@.c)
 *     ?TryGetPointer@SemaphoreValue@details_abi@wil@@SGJPBGPAPAX@Z @ 0x6992E7C8 (-TryGetPointer@SemaphoreValue@details_abi@wil@@SGJPBGPAPAX@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetLastErrorFailHr@details@wil@@YGJXZ @ 0x69A1DE4D (-GetLastErrorFailHr@details@wil@@YGJXZ.c)
 *     ?MakeAndInitialize@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@CGJPBG$$QAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PAXP6GXPAX@Z$1?CloseHandle@details@wil@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@3@PAPAV123@@Z @ 0x69A24875 (-MakeAndInitialize@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil.c)
 */

void *__fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Acquire(
        int a1,
        _DWORD *a2)
{
  DWORD CurrentProcessId; // eax
  HANDLE Mutex; // esi
  void *LastErrorFailHr; // edi
  _DWORD *v6; // eax
  int v8; // [esp-Ch] [ebp-250h]
  int v9; // [esp-8h] [ebp-24Ch]
  int v11; // [esp-4h] [ebp-248h]
  wil::details *v12; // [esp+0h] [ebp-244h]
  unsigned int v13; // [esp+0h] [ebp-244h]
  void **v14; // [esp+4h] [ebp-240h]
  const char *v15; // [esp+4h] [ebp-240h]
  int v16; // [esp+8h] [ebp-23Ch]
  void (__stdcall *v17)(HANDLE, void *); // [esp+10h] [ebp-234h] BYREF
  void (__stdcall *v18)(HANDLE, void *); // [esp+14h] [ebp-230h] BYREF
  int v19; // [esp+18h] [ebp-22Ch] BYREF
  _DWORD *v20; // [esp+1Ch] [ebp-228h]
  HANDLE v21; // [esp+20h] [ebp-224h] BYREF
  int v22; // [esp+24h] [ebp-220h] BYREF
  int StackCookie; // [esp+28h] [ebp-21Ch] BYREF
  WCHAR Name[266]; // [esp+2Ch] [ebp-218h] BYREF
  int v25; // [esp+240h] [ebp-4h]

  *a2 = 0;
  CurrentProcessId = GetCurrentProcessId();
  StringCchPrintfW(Name, 0x104u, L"Local\\SM0:%d:%d:%hs", CurrentProcessId, 168, a1);
  v25 = 0;
  Mutex = CreateMutexExW(0, Name, 0, 0x1F0001u);
  StackCookie = (int)Mutex;
  if ( !Mutex )
  {
    LastErrorFailHr = (void *)wil::details::GetLastErrorFailHr(v12);
    goto LABEL_10;
  }
  wil::mutex_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (__stdcall *)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>>,wil::err_returncode_policy>::acquire(
    &StackCookie,
    &v19,
    v8,
    v9,
    v11);
  LOBYTE(v25) = 1;
  v20 = 0;
  LastErrorFailHr = (void *)wil::details_abi::SemaphoreValue::TryGetPointer((const unsigned __int16 *)v12, v14);
  if ( (int)LastErrorFailHr < 0 )
    goto LABEL_14;
  v6 = v20;
  if ( !v20 )
  {
    LastErrorFailHr = (void *)wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::MakeAndInitialize(
                                Name,
                                (int)&StackCookie,
                                (int)a2);
    if ( (int)LastErrorFailHr >= 0 )
      goto LABEL_6;
LABEL_14:
    wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"wil", LastErrorFailHr, v13, v15, v16);
    goto LABEL_7;
  }
  *a2 = v20;
  *(_DWORD *)*a2 = *v6 + 1;
LABEL_6:
  LastErrorFailHr = 0;
LABEL_7:
  LOBYTE(v25) = 0;
  if ( v19 )
  {
    v22 = v19;
    v18 = wil::details::ReleaseMutex;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v18, &v22);
  }
  Mutex = (HANDLE)StackCookie;
LABEL_10:
  v25 = -1;
  if ( Mutex )
  {
    v21 = Mutex;
    v17 = wil::details::CloseHandle;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v17, &v21);
  }
  return LastErrorFailHr;
}
