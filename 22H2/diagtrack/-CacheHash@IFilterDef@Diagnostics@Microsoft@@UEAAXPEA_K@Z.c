/*
 * XREFs of ?CacheHash@IFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1800D4790
 * Callers:
 *     ?CacheHash@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1800D4310 (-CacheHash@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1800D4570 (-CacheHash@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18012CF00 (-CacheHash@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@FileInfoFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180207C90 (-CacheHash@FileInfoFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@ServiceStatusFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180208FA0 (-CacheHash@ServiceStatusFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18020A340 (-CacheHash@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@ScriptFilter@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18020AFA0 (-CacheHash@ScriptFilter@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18008D2B0 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?Final@SpookyHash@@QEAAXPEA_K0@Z @ 0x18008D850 (-Final@SpookyHash@@QEAAXPEA_K0@Z.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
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
    JUMPOUT(0x1800D4868LL);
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
