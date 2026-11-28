/*
 * XREFs of ?CacheHash@IFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1800D45A0
 * Callers:
 *     ?CacheHash@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1800D4120 (-CacheHash@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1800D4380 (-CacheHash@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18012C4C0 (-CacheHash@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@FileInfoFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180208D90 (-CacheHash@FileInfoFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@ServiceStatusFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18020A0A0 (-CacheHash@ServiceStatusFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18020B440 (-CacheHash@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@ScriptFilter@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18020C0A0 (-CacheHash@ScriptFilter@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18008D0C0 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?Final@SpookyHash@@QEAAXPEA_K0@Z @ 0x18008D660 (-Final@SpookyHash@@QEAAXPEA_K0@Z.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::IFilterDef::CacheHash(
        Microsoft::Diagnostics::IFilterDef *this,
        unsigned __int64 *a2,
        __int64 a3)
{
  __int16 v5; // ax
  char *v6; // rdx
  char v7[8]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v8; // [rsp+28h] [rbp-D8h] BYREF
  unsigned __int64 v9; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v10[192]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v11; // [rsp+100h] [rbp+0h]
  __int64 v12; // [rsp+160h] [rbp+60h]
  char v13; // [rsp+168h] [rbp+68h]

  if ( !a2 )
  {
    _o_terminate(this, 0LL, a3);
    __debugbreak();
    JUMPOUT(0x1800D4678LL);
  }
  v5 = *((_WORD *)this + 8);
  v12 = 0LL;
  *(_WORD *)v7 = v5;
  v13 = 0;
  v11 = 0LL;
  SpookyHash::Update((SpookyHash *)v10, v7, 2uLL);
  v6 = (char *)this + 24;
  if ( *((_QWORD *)this + 6) >= 8uLL )
    v6 = *(char **)v6;
  SpookyHash::Update((SpookyHash *)v10, v6, 2LL * *((_QWORD *)this + 5));
  v8 = 0LL;
  v9 = 0LL;
  SpookyHash::Final((SpookyHash *)v10, &v8, &v9);
  *a2 = v8;
}
