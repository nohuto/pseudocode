/*
 * XREFs of ?reset@?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHINSTANCE__@@@Z @ 0x180186E24
 * Callers:
 *     ?LoadCryptXml@OptionalApiHelper@Diagnostics@Microsoft@@AEAAXXZ @ 0x18012AD40 (-LoadCryptXml@OptionalApiHelper@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?IsWldpQueryWindowsLockdownModePresent@OptionalApiHelper@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180186428 (-IsWldpQueryWindowsLockdownModePresent@OptionalApiHelper@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?LoadNetApi32@OptionalApiHelper@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801AC4E8 (-LoadNetApi32@OptionalApiHelper@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?IsMultiUserAwareProcess@UtcApiManager@Diagnostics@Microsoft@@AEAAJAEA_N@Z @ 0x1801CE81C (-IsMultiUserAwareProcess@UtcApiManager@Diagnostics@Microsoft@@AEAAJAEA_N@Z.c)
 *     ?Initialize@ManagedHostFullClr@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801E1A2C (-Initialize@ManagedHostFullClr@Diagnostics@Microsoft@@QEAA_NXZ.c)
 * Callees:
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x1801398B0 (--1last_error_context@wil@@QEAA@XZ.c)
 */

void __fastcall wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::reset(
        HMODULE *a1,
        HMODULE a2)
{
  HMODULE v2; // rdi
  char v5; // [rsp+30h] [rbp+8h] BYREF
  DWORD LastError; // [rsp+34h] [rbp+Ch]

  v2 = *a1;
  if ( *a1 )
  {
    v5 = 0;
    LastError = GetLastError();
    FreeLibrary(v2);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v5);
  }
  *a1 = a2;
}
