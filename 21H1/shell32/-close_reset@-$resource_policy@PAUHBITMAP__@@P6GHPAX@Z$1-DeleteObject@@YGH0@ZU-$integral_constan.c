/*
 * XREFs of ?close_reset@?$resource_policy@PAUHBITMAP__@@P6GHPAX@Z$1?DeleteObject@@YGH0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@SGXPAUHBITMAP__@@@Z @ 0x69AA1407
 * Callers:
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHBITMAP__@@P6GHPAX@Z$1?DeleteObject@@YGH0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAUHBITMAP__@@XZ @ 0x699901E8 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAUHBITMAP__@@P6GHPAX@Z$1-DeleteObject@.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

void __thiscall wil::details::resource_policy<HBITMAP__ *,int (__stdcall *)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned int,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>::close_reset(
        void *this)
{
  DWORD LastError; // esi
  BOOL (__stdcall *v2)(HGDIOBJ); // [esp+4h] [ebp-Ch] BYREF
  void *v3; // [esp+8h] [ebp-8h] BYREF

  v3 = this;
  v2 = DeleteObject;
  LastError = GetLastError();
  wistd::invoke<int (__stdcall *)(void *),void * &>(&v2, &v3);
  SetLastError(LastError);
}
