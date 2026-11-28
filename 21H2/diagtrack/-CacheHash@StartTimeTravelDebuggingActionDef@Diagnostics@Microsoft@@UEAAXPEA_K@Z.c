/*
 * XREFs of ?CacheHash@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180284150
 * Callers:
 *     ?ParseFromXml@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180285360 (-ParseFromXml@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEA.c)
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18008D0C0 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?Final@SpookyHash@@QEAAXPEA_K0@Z @ 0x18008D660 (-Final@SpookyHash@@QEAAXPEA_K0@Z.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     ?CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180206F40 (-CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::StartTimeTravelDebuggingActionDef::CacheHash(
        size_t *this,
        unsigned __int64 *a2,
        __int64 a3)
{
  char *v4; // rdx
  size_t v5; // r8
  size_t v6; // r8
  bool v7; // cf
  char *v8; // rdx
  unsigned __int64 v9; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v10; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v11[192]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v12; // [rsp+F0h] [rbp-10h]
  __int64 v13; // [rsp+F8h] [rbp-8h]
  __int64 v14; // [rsp+150h] [rbp+50h]
  char v15; // [rsp+158h] [rbp+58h]

  if ( a2 )
  {
    _o_terminate(this, a2, a3);
    __debugbreak();
    JUMPOUT(0x180284260LL);
  }
  v9 = 0LL;
  Microsoft::Diagnostics::IActionDef::CacheHash((Microsoft::Diagnostics::IActionDef *)this, &v9, a3);
  v14 = 0LL;
  v4 = (char *)(this + 13);
  v5 = this[15];
  v13 = 0LL;
  v6 = 2 * v5;
  v7 = this[16] < 8;
  v15 = 0;
  v12 = v9;
  if ( !v7 )
    v4 = *(char **)v4;
  SpookyHash::Update((SpookyHash *)v11, v4, v6);
  LODWORD(v9) = *((_DWORD *)this + 34);
  SpookyHash::Update((SpookyHash *)v11, (char *)&v9, 4uLL);
  v8 = (char *)(this + 18);
  if ( this[21] >= 0x10 )
    v8 = *(char **)v8;
  SpookyHash::Update((SpookyHash *)v11, v8, this[20]);
  v9 = 0LL;
  v10 = 0LL;
  SpookyHash::Final((SpookyHash *)v11, &v9, &v10);
  this[1] = v9 & 0x7FFFFFFFFFFFLL;
}
