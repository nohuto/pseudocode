/*
 * XREFs of ?WaitForEventIfPresent@@YAJPEBGK@Z @ 0x180446824
 * Callers:
 *     CoCreateCOMTaskServerObject @ 0x180446AB0 (CoCreateCOMTaskServerObject.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18003FB78 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$integr.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18003FE14 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$in.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x18008BE04 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     OpenEventW_0 @ 0x1800BAADE (OpenEventW_0.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18012C7C8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall WaitForEventIfPresent(const unsigned __int16 *a1)
{
  HANDLE v1; // rbx
  wil::details *v2; // rax
  __int64 v3; // rdx
  wil::details *v4; // rcx
  __int64 v5; // r8
  const char *v6; // r9
  void *v7; // rdx
  signed int LastErrorFailHr; // edi
  DWORD v9; // eax
  const char *v10; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HANDLE hHandle; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0LL;
  hHandle = 0LL;
  v2 = (wil::details *)OpenEventW_0(0x100002u, 0, L"Global\\ShellCreateObjectTaskReadyEvent");
  if ( v2 )
  {
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
      (wil::details **)&hHandle,
      v2);
    v1 = hHandle;
    LastErrorFailHr = 0;
  }
  else
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v4, v3, v5, v6);
  }
  if ( LastErrorFailHr >= 0 )
  {
    v9 = WaitForSingleObjectEx(v1, 0x7530u, 0);
    if ( v9 != 258 && v9 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xA09,
        (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
        v10);
      __debugbreak();
    }
    goto LABEL_10;
  }
  if ( LastErrorFailHr == -2147024894 )
  {
LABEL_10:
    LastErrorFailHr = 0;
    goto LABEL_11;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x47,
    (__int64)"shell\\lib\\comtaskserverutil.cpp",
    (const char *)(unsigned int)LastErrorFailHr);
LABEL_11:
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(
    (wil::details **)&hHandle,
    v7);
  return (unsigned int)LastErrorFailHr;
}
