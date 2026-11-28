/*
 * XREFs of ?CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AAEJPBG_N_K@Z @ 0x1019B70C
 * Callers:
 *     ?CreateFromPointer@SemaphoreValue@details_abi@wil@@QAEJPBGPAX@Z @ 0x1019B6E8 (-CreateFromPointer@SemaphoreValue@details_abi@wil@@QAEJPBGPAX@Z.c)
 * Callees:
 *     ?GetLastErrorFailHr@details@wil@@YGJXZ @ 0x100B2C8F (-GetLastErrorFailHr@details@wil@@YGJXZ.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x100B42DC (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x101072DA (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YGXXZ @ 0x1019C5A6 (-_FailFastImmediate_Unexpected@in1diag3@details@wil@@YGXXZ.c)
 */

void *__thiscall wil::details_abi::SemaphoreValue::CreateFromValueInternal(
        wil::details_abi::SemaphoreValue *this,
        unsigned __int16 *a2,
        bool a3,
        unsigned __int64 a4)
{
  LONG v4; // eax
  void *LastErrorFailHr; // edi
  HANDLE Semaphore; // ebx
  wil::details_abi::SemaphoreValue *v7; // eax
  DWORD LastError; // esi
  wil::details::in1diag3 *v10; // [esp+0h] [ebp-224h]
  unsigned int v11; // [esp+0h] [ebp-224h]
  unsigned int v12; // [esp+0h] [ebp-224h]
  const unsigned __int16 *v13; // [esp+4h] [ebp-220h]
  const unsigned __int16 *v14; // [esp+4h] [ebp-220h]
  const char *v15; // [esp+4h] [ebp-220h]
  int v16; // [esp+8h] [ebp-21Ch]
  void (__stdcall *v17)(HANDLE, void *); // [esp+Ch] [ebp-218h] BYREF
  int v18; // [esp+10h] [ebp-214h] BYREF
  wil::details_abi::SemaphoreValue *v19; // [esp+14h] [ebp-210h]
  WCHAR Name[260]; // [esp+18h] [ebp-20Ch] BYREF
  int retaddr; // [esp+228h] [ebp+4h]

  v19 = this;
  if ( HIDWORD(a4) | a4 & 0x80000000 )
    wil::details::in1diag3::_FailFastImmediate_Unexpected(v10);
  StringCchCopyW(260, (char *)Name, a2, (unsigned int)v10, v13);
  StringCchCatW(260, L"_p0", v11, v14);
  if ( (a4 & 0x7FFFFFFF) != 0 )
    v4 = a4 & 0x7FFFFFFF;
  else
    v4 = 1;
  LastErrorFailHr = 0;
  Semaphore = CreateSemaphoreExW(0, a4 & 0x7FFFFFFF, v4, Name, 0, 0x1F0003u);
  if ( Semaphore )
  {
    v7 = v19;
    if ( *(_DWORD *)v19 )
    {
      v18 = *(_DWORD *)v19;
      v17 = wil::details::CloseHandle;
      LastError = GetLastError();
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v17, &v18);
      SetLastError(LastError);
      v7 = v19;
    }
    *(_DWORD *)v7 = Semaphore;
  }
  else
  {
    LastErrorFailHr = (void *)wil::details::GetLastErrorFailHr();
  }
  if ( (int)LastErrorFailHr >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(133, retaddr, (wil::details::in1diag3 *)"wil", LastErrorFailHr, v12, v15, v16);
  return LastErrorFailHr;
}
