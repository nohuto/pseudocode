/*
 * XREFs of ?close_reset@?$resource_policy@PAHP6GXPAX@Z$1?WTSFreeMemory@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAHPAH$0A@$$T@details@wil@@SGXPAH@Z @ 0x103BCAF9
 * Callers:
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAW4_WTS_CONNECTSTATE_CLASS@@P6GXPAX@Z$1?WTSFreeMemory@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAW41@PAW41@$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAW4_WTS_CONNECTSTATE_CLASS@@XZ @ 0x101515E7 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAW4_WTS_CONNECTSTATE_CLASS@@P6GXPAX@Z$.c)
 * Callees:
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

void __thiscall wil::details::resource_policy<int *,void (__stdcall *)(void *),&void WTSFreeMemory(void *),wistd::integral_constant<unsigned int,0>,int *,int *,0,std::nullptr_t>::close_reset(
        void *this)
{
  DWORD LastError; // esi
  void (__stdcall *v2)(PVOID); // [esp+4h] [ebp-8h] BYREF
  void *v3; // [esp+8h] [ebp-4h] BYREF

  v3 = this;
  v2 = WTSFreeMemory;
  LastError = GetLastError();
  wistd::invoke<int (__stdcall *)(void *),void * &>(&v2, &v3);
  SetLastError(LastError);
}
