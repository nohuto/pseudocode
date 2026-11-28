/*
 * XREFs of ?CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AAEJPBG_N_K@Z @ 0x69A1D807
 * Callers:
 *     ?CreateFromPointer@SemaphoreValue@details_abi@wil@@QAEJPBGPAX@Z @ 0x69A1D7E3 (-CreateFromPointer@SemaphoreValue@details_abi@wil@@QAEJPBGPAX@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?GetLastErrorFailHr@details@wil@@YGJXZ @ 0x69A1DE4D (-GetLastErrorFailHr@details@wil@@YGJXZ.c)
 *     ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YGXXZ @ 0x69A1E6E7 (-_FailFastImmediate_Unexpected@in1diag3@details@wil@@YGXXZ.c)
 */

void *__thiscall wil::details_abi::SemaphoreValue::CreateFromValueInternal(
        wil::details_abi::SemaphoreValue *this,
        unsigned __int16 *a2,
        bool a3,
        unsigned __int64 a4)
{
  int v4; // ebx
  int v5; // edx
  WCHAR *v6; // eax
  void *LastErrorFailHr; // edi
  int v8; // ecx
  WCHAR *v9; // eax
  int v10; // esi
  int v11; // ecx
  char *v12; // edx
  WCHAR v13; // bx
  LONG v14; // ebx
  LONG v15; // eax
  HANDLE Semaphore; // ebx
  wil::details_abi::SemaphoreValue *v17; // eax
  DWORD LastError; // esi
  wil::details::in1diag3 *v20; // [esp+0h] [ebp-224h]
  wil::details *v21; // [esp+0h] [ebp-224h]
  const unsigned __int16 *v22; // [esp+4h] [ebp-220h]
  const char *v23; // [esp+4h] [ebp-220h]
  int v24; // [esp+8h] [ebp-21Ch]
  void (__stdcall *v25)(HANDLE, void *); // [esp+Ch] [ebp-218h] BYREF
  wil::details_abi::SemaphoreValue *v26; // [esp+10h] [ebp-214h]
  int v27; // [esp+14h] [ebp-210h] BYREF
  WCHAR Name[260]; // [esp+18h] [ebp-20Ch] BYREF

  v4 = a4;
  v26 = this;
  if ( HIDWORD(a4) | a4 & 0x80000000 )
    wil::details::in1diag3::_FailFastImmediate_Unexpected(v20);
  StringCchCopyW(260, (char *)Name, a2, (unsigned int)v20, v22);
  v5 = 260;
  v6 = Name;
  LastErrorFailHr = 0;
  do
  {
    if ( !*v6 )
      break;
    ++v6;
    --v5;
  }
  while ( v5 );
  v8 = v5 != 0 ? 260 - v5 : 0;
  if ( v5 )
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
    v4 = a4;
    if ( !v10 )
LABEL_13:
      --v9;
    *v9 = 0;
  }
  v14 = v4 & 0x7FFFFFFF;
  if ( v14 )
    v15 = v14;
  else
    v15 = 1;
  Semaphore = CreateSemaphoreExW(0, v14, v15, Name, 0, 0x1F0003u);
  if ( Semaphore )
  {
    v17 = v26;
    if ( *(_DWORD *)v26 )
    {
      v27 = *(_DWORD *)v26;
      v25 = wil::details::CloseHandle;
      LastError = GetLastError();
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v25, &v27);
      SetLastError(LastError);
      v17 = v26;
    }
    *(_DWORD *)v17 = Semaphore;
  }
  else
  {
    LastErrorFailHr = (void *)wil::details::GetLastErrorFailHr(v21);
  }
  if ( (int)LastErrorFailHr >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"wil", LastErrorFailHr, (unsigned int)v21, v23, v24);
  return LastErrorFailHr;
}
