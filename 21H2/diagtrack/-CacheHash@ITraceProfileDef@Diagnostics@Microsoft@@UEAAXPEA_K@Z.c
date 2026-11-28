/*
 * XREFs of ?CacheHash@ITraceProfileDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1801E8DE0
 * Callers:
 *     ?CacheHash@SelfDiagProfileDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1801E8EC0 (-CacheHash@SelfDiagProfileDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@GeneralTraceProfileDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1801F9100 (-CacheHash@GeneralTraceProfileDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@MiniTraceProfileDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1801F91A0 (-CacheHash@MiniTraceProfileDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18008D0C0 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?Final@SpookyHash@@QEAAXPEA_K0@Z @ 0x18008D660 (-Final@SpookyHash@@QEAAXPEA_K0@Z.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::ITraceProfileDef::CacheHash(
        Microsoft::Diagnostics::ITraceProfileDef *this,
        unsigned __int64 *a2,
        __int64 a3)
{
  char v5; // al
  char v6[8]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v7; // [rsp+28h] [rbp-D8h] BYREF
  unsigned __int64 v8; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v9[192]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v10; // [rsp+100h] [rbp+0h]
  __int64 v11; // [rsp+160h] [rbp+60h]
  char v12; // [rsp+168h] [rbp+68h]

  if ( !a2 )
  {
    _o_terminate(this, 0LL, a3);
    __debugbreak();
    JUMPOUT(0x1801E8EB5LL);
  }
  v5 = *((_BYTE *)this + 16);
  v11 = 0LL;
  v6[0] = v5;
  v12 = 0;
  v10 = 0LL;
  SpookyHash::Update((SpookyHash *)v9, v6, 1uLL);
  v7 = *((_QWORD *)this + 3);
  SpookyHash::Update((SpookyHash *)v9, (char *)&v7, 8uLL);
  v7 = 0LL;
  v8 = 0LL;
  SpookyHash::Final((SpookyHash *)v9, &v7, &v8);
  *a2 = v7;
}
