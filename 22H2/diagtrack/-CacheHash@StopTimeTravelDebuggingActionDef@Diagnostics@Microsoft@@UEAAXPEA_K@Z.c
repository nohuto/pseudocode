/*
 * XREFs of ?CacheHash@StopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180283F50
 * Callers:
 *     ?ParseFromXml@StopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180284940 (-ParseFromXml@StopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAU.c)
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18008D2B0 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?Final@SpookyHash@@QEAAXPEA_K0@Z @ 0x18008D850 (-Final@SpookyHash@@QEAAXPEA_K0@Z.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     ?CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180205E40 (-CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef::CacheHash(
        Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef *this,
        unsigned __int64 *a2,
        __int64 a3)
{
  char *v4; // rdx
  __int64 v5; // r8
  size_t v6; // r8
  bool v7; // cf
  unsigned __int64 v8[2]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v9[2]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v10[192]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 v11; // [rsp+100h] [rbp+0h]
  __int64 v12; // [rsp+108h] [rbp+8h]
  __int64 v13; // [rsp+160h] [rbp+60h]
  char v14; // [rsp+168h] [rbp+68h]

  if ( a2 )
  {
    _o_terminate(this, a2, a3);
    __debugbreak();
    JUMPOUT(0x180284044LL);
  }
  v8[0] = 0LL;
  Microsoft::Diagnostics::IActionDef::CacheHash(this, v8, a3);
  v13 = 0LL;
  v4 = (char *)this + 104;
  v5 = *((_QWORD *)this + 15);
  v12 = 0LL;
  v6 = 2 * v5;
  v7 = *((_QWORD *)this + 16) < 8uLL;
  v14 = 0;
  v11 = v8[0];
  if ( !v7 )
    v4 = *(char **)v4;
  SpookyHash::Update((SpookyHash *)v10, v4, v6);
  *(_OWORD *)v9 = *(_OWORD *)((char *)this + 136);
  SpookyHash::Update((SpookyHash *)v10, (char *)v9, 0x10uLL);
  v8[0] = 0LL;
  v9[0] = 0LL;
  SpookyHash::Final((SpookyHash *)v10, v8, v9);
  *((_QWORD *)this + 1) = v8[0] & 0x7FFFFFFFFFFFLL;
}
