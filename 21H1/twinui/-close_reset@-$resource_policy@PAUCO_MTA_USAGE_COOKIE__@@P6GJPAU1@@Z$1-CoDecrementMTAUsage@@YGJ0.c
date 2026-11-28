/*
 * XREFs of ?close_reset@?$resource_policy@PAUCO_MTA_USAGE_COOKIE__@@P6GJPAU1@@Z$1?CoDecrementMTAUsage@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@SGXPAUCO_MTA_USAGE_COOKIE__@@@Z @ 0x102D61B6
 * Callers:
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUCO_MTA_USAGE_COOKIE__@@P6GJPAU1@@Z$1?CoDecrementMTAUsage@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAUCO_MTA_USAGE_COOKIE__@@XZ @ 0x101440D8 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAUCO_MTA_USAGE_COOKIE__@@P6GJPAU1@@Z$1.c)
 * Callees:
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

void __thiscall wil::details::resource_policy<CO_MTA_USAGE_COOKIE__ *,long (__stdcall *)(CO_MTA_USAGE_COOKIE__ *),&long CoDecrementMTAUsage(CO_MTA_USAGE_COOKIE__ *),wistd::integral_constant<unsigned int,0>,CO_MTA_USAGE_COOKIE__ *,CO_MTA_USAGE_COOKIE__ *,0,std::nullptr_t>::close_reset(
        void *this)
{
  DWORD LastError; // esi
  HRESULT (__cdecl *v2)(CO_MTA_USAGE_COOKIE); // [esp+4h] [ebp-8h] BYREF
  void *v3; // [esp+8h] [ebp-4h] BYREF

  v3 = this;
  v2 = CoDecrementMTAUsage;
  LastError = GetLastError();
  wistd::invoke<int (__stdcall *)(void *),void * &>(&v2, &v3);
  SetLastError(LastError);
}
