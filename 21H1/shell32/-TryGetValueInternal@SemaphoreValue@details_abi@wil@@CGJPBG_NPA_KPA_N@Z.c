/*
 * XREFs of ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CGJPBG_NPA_KPA_N@Z @ 0x6992E80F
 * Callers:
 *     ?TryGetPointer@SemaphoreValue@details_abi@wil@@SGJPBGPAPAX@Z @ 0x6992E7C8 (-TryGetPointer@SemaphoreValue@details_abi@wil@@SGJPBGPAPAX@Z.c)
 * Callees:
 *     ?GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CGJPAXPAJ@Z @ 0x6992E980 (-GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CGJPAXPAJ@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x69A1E2A7 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 */

int __userpurge wil::details_abi::SemaphoreValue::TryGetValueInternal@<eax>(
        unsigned __int16 *a1@<ecx>,
        const unsigned __int16 *a2,
        void (__stdcall *a3)(HANDLE hObject, void *),
        unsigned __int64 *a4,
        bool *a5)
{
  int LastError; // ebx
  int v6; // edx
  WCHAR *v7; // eax
  int v8; // ecx
  WCHAR *v9; // eax
  int v10; // esi
  int v11; // ecx
  char *v12; // edx
  WCHAR v13; // di
  const unsigned __int16 *v14; // esi
  void *ValueFromSemaphore; // eax
  int v16; // edi
  const unsigned __int16 *v17; // eax
  unsigned int v19; // [esp+0h] [ebp-238h]
  void *v20; // [esp+0h] [ebp-238h]
  unsigned int v21; // [esp+0h] [ebp-238h]
  const unsigned __int16 *v22; // [esp+4h] [ebp-234h]
  int *v23; // [esp+4h] [ebp-234h]
  const char *v24; // [esp+4h] [ebp-234h]
  const char *v25; // [esp+8h] [ebp-230h]
  void (__stdcall *v26)(HANDLE, void *); // [esp+14h] [ebp-224h] BYREF
  const unsigned __int16 *v27; // [esp+18h] [ebp-220h] BYREF
  const unsigned __int16 *v28; // [esp+1Ch] [ebp-21Ch]
  WCHAR Name[266]; // [esp+20h] [ebp-218h] BYREF
  int v30; // [esp+234h] [ebp-4h]

  LastError = 0;
  v27 = a2;
  v26 = a3;
  if ( a3 )
    *(_BYTE *)a3 = 0;
  *(_DWORD *)a2 = 0;
  *((_DWORD *)a2 + 1) = 0;
  StringCchCopyW(a1, v19, v22);
  v6 = 260;
  v7 = Name;
  do
  {
    if ( !*v7 )
      break;
    ++v7;
    --v6;
  }
  while ( v6 );
  v8 = v6 != 0 ? 260 - v6 : 0;
  if ( v6 )
  {
    v9 = &Name[v8];
    v10 = 260 - v8;
    if ( 260 == v8 )
      goto LABEL_13;
    v11 = 2147483646;
    v12 = (char *)((char *)L"_p0" - (char *)v9);
    do
    {
      if ( !v11 )
        break;
      v13 = *(WCHAR *)((char *)v9 + (_DWORD)v12);
      if ( !v13 )
        break;
      *v9++ = v13;
      --v11;
      --v10;
    }
    while ( v10 );
    if ( !v10 )
LABEL_13:
      --v9;
    *v9 = 0;
  }
  v14 = (const unsigned __int16 *)OpenSemaphoreW(0x1F0003u, 0, Name);
  v28 = v14;
  v30 = 0;
  if ( !v14 )
  {
    if ( GetLastError() == 2 )
      goto LABEL_24;
    LastError = wil::details::in1diag3::Return_GetLastError(
                  (wil::details::in1diag3 *)"wil",
                  v20,
                  (unsigned int)v23,
                  v25);
    goto LABEL_20;
  }
  ValueFromSemaphore = (void *)wil::details_abi::SemaphoreValue::GetValueFromSemaphore(v20, v23);
  v16 = (int)ValueFromSemaphore;
  if ( (int)ValueFromSemaphore < 0 )
  {
    wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"wil", ValueFromSemaphore, v21, v24, (int)v25);
    LastError = v16;
LABEL_20:
    v14 = v28;
    goto LABEL_24;
  }
  if ( v26 )
    *(_BYTE *)v26 = 1;
  v17 = v27;
  *(_DWORD *)v27 = 0;
  *((_DWORD *)v17 + 1) = 0;
LABEL_24:
  v30 = -1;
  if ( v14 )
  {
    v27 = v14;
    v26 = wil::details::CloseHandle;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v26, &v27);
  }
  return LastError;
}
