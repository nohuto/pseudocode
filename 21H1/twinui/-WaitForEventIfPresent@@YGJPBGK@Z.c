/*
 * XREFs of ?WaitForEventIfPresent@@YGJPBGK@Z @ 0x10408134
 * Callers:
 *     _CoCreateCOMTaskServerObject@24 @ 0x104083EC (_CoCreateCOMTaskServerObject@24.c)
 * Callees:
 *     ?GetLastErrorFailHr@details@wil@@YGJXZ @ 0x100B2C8F (-GetLastErrorFailHr@details@wil@@YGJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     _OpenEventW@12 @ 0x10127D8D (_OpenEventW@12.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x1019B888 (-_FailFast_Unexpected@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 */

void *__stdcall WaitForEventIfPresent()
{
  void *v0; // esi
  HANDLE v1; // eax
  HANDLE v2; // ebx
  void *LastErrorFailHr; // edi
  DWORD v4; // eax
  void *v6; // [esp+0h] [ebp-18h]
  const char *v7; // [esp+4h] [ebp-14h]
  const char *v8; // [esp+8h] [ebp-10h]
  void (__stdcall *v9)(HANDLE, void *); // [esp+Ch] [ebp-Ch] BYREF
  void *v10; // [esp+10h] [ebp-8h] BYREF
  HANDLE v11; // [esp+14h] [ebp-4h]
  void *retaddr; // [esp+1Ch] [ebp+4h]

  v0 = 0;
  v11 = 0;
  v1 = OpenEventW(0x100002u, 0, L"Global\\ShellCreateObjectTaskReadyEvent");
  v2 = v1;
  if ( v1 )
  {
    v0 = v1;
    LastErrorFailHr = 0;
    v11 = v1;
  }
  else
  {
    LastErrorFailHr = (void *)wil::details::GetLastErrorFailHr();
  }
  if ( (int)LastErrorFailHr >= 0 )
  {
    v4 = WaitForSingleObjectEx(v0, 0x7530u, 0);
    if ( v4 != 258 && v4 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
        v6,
        (unsigned int)v7,
        v8);
  }
  else if ( LastErrorFailHr != (void *)-2147024894 )
  {
    wil::details::in1diag3::Return_Hr(
      71,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\lib\\comtaskserverutil.cpp",
      LastErrorFailHr,
      (unsigned int)v6,
      v7,
      (int)v8);
    v0 = v11;
    goto LABEL_11;
  }
  LastErrorFailHr = 0;
LABEL_11:
  if ( v2 )
  {
    v10 = v0;
    v9 = wil::details::CloseHandle;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v9, &v10);
  }
  return LastErrorFailHr;
}
