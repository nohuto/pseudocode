/*
 * XREFs of ?CacheHash@ServiceStatusFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18020A0A0
 * Callers:
 *     ?ParseFromXml@ServiceStatusFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18020A5B0 (-ParseFromXml@ServiceStatusFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioPa.c)
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18008D0C0 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?Final@SpookyHash@@QEAAXPEA_K0@Z @ 0x18008D660 (-Final@SpookyHash@@QEAAXPEA_K0@Z.c)
 *     ?CacheHash@IFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1800D45A0 (-CacheHash@IFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::ServiceStatusFilterDef::CacheHash(
        Microsoft::Diagnostics::ServiceStatusFilterDef *this,
        unsigned __int64 *a2,
        __int64 a3)
{
  char *v4; // rdx
  __int64 v5; // r8
  size_t v6; // r8
  bool v7; // cf
  char v8[8]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v9; // [rsp+28h] [rbp-D8h] BYREF
  unsigned __int64 v10; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v11[192]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 v12; // [rsp+100h] [rbp+0h]
  __int64 v13; // [rsp+108h] [rbp+8h]
  __int64 v14; // [rsp+160h] [rbp+60h]
  char v15; // [rsp+168h] [rbp+68h]

  if ( a2 )
  {
    _o_terminate(this, a2, a3);
    __debugbreak();
    JUMPOUT(0x18020A1AALL);
  }
  v9 = 0LL;
  Microsoft::Diagnostics::IFilterDef::CacheHash(this, &v9, a3);
  v14 = 0LL;
  v4 = (char *)this + 56;
  v5 = *((_QWORD *)this + 9);
  v13 = 0LL;
  v6 = 2 * v5;
  v7 = *((_QWORD *)this + 10) < 8uLL;
  v15 = 0;
  v12 = v9;
  if ( !v7 )
    v4 = *(char **)v4;
  SpookyHash::Update((SpookyHash *)v11, v4, v6);
  v8[0] = *((_BYTE *)this + 88);
  SpookyHash::Update((SpookyHash *)v11, v8, 1uLL);
  v8[0] = *((_BYTE *)this + 89);
  SpookyHash::Update((SpookyHash *)v11, v8, 1uLL);
  v9 = 0LL;
  v10 = 0LL;
  SpookyHash::Final((SpookyHash *)v11, &v9, &v10);
  *((_QWORD *)this + 1) = v9 & 0x7FFFFFFFFFFFLL;
}
