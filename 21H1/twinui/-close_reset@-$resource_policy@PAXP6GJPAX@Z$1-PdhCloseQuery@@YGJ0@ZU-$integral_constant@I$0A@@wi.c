/*
 * XREFs of ?close_reset@?$resource_policy@PAXP6GJPAX@Z$1?PdhCloseQuery@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@SGXPAX@Z @ 0x10276CB3
 * Callers:
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAXP6GJPAX@Z$1?PdhCloseQuery@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAXXZ @ 0x1013E427 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAXP6GJPAX@Z$1-PdhCloseQuery@@YGJ0@ZU-$.c)
 * Callees:
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

void __thiscall wil::details::resource_policy<void *,long (__stdcall *)(void *),&long PdhCloseQuery(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>::close_reset(
        void *this)
{
  DWORD LastError; // esi
  PDH_STATUS (__stdcall *v2)(PDH_HQUERY); // [esp+4h] [ebp-8h] BYREF
  void *v3; // [esp+8h] [ebp-4h] BYREF

  v3 = this;
  v2 = PdhCloseQuery;
  LastError = GetLastError();
  wistd::invoke<int (__stdcall *)(void *),void * &>(&v2, &v3);
  SetLastError(LastError);
}
