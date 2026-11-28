/*
 * XREFs of ?close_reset@?$resource_policy@PAXP6GPAXPAX@Z$1?FreeSid@@YGPAX0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@SGXPAX@Z @ 0x69C238E5
 * Callers:
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAXP6GPAXPAX@Z$1?FreeSid@@YGPAX0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAXXZ @ 0x6999D2BC (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAXP6GPAXPAX@Z$1-FreeSid@@YGPAX0@ZU-$in.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

void __thiscall wil::details::resource_policy<void *,void * (__stdcall *)(void *),&void * FreeSid(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>::close_reset(
        void *this)
{
  DWORD LastError; // esi
  PVOID (__stdcall *v2)(PSID); // [esp+4h] [ebp-Ch] BYREF
  void *v3; // [esp+8h] [ebp-8h] BYREF

  v3 = this;
  v2 = FreeSid;
  LastError = GetLastError();
  wistd::invoke<int (__stdcall *)(void *),void * &>(&v2, &v3);
  SetLastError(LastError);
}
