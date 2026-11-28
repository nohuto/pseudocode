/*
 * XREFs of ?close_reset@?$resource_policy@PAXP6GJPAX@Z$1?CloseThemeData@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@SGXPAX@Z @ 0x69BF181C
 * Callers:
 *     _lambda_a2fcfd81aca329406b123abe8fd76f4f_::operator() @ 0x698EFD1B (_lambda_a2fcfd81aca329406b123abe8fd76f4f_--operator().c)
 *     ?OnEvent@CCIDGroupControl@@UAEXPAUEvent@DirectUI@@@Z @ 0x69BF17C0 (-OnEvent@CCIDGroupControl@@UAEXPAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

void __thiscall wil::details::resource_policy<void *,long (__stdcall *)(void *),&long CloseThemeData(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>::close_reset(
        void *this)
{
  DWORD LastError; // esi
  HRESULT (__stdcall *v2)(HTHEME); // [esp+4h] [ebp-Ch] BYREF
  void *v3; // [esp+8h] [ebp-8h] BYREF

  v3 = this;
  v2 = CloseThemeData;
  LastError = GetLastError();
  wistd::invoke<int (__stdcall *)(void *),void * &>(&v2, &v3);
  SetLastError(LastError);
}
