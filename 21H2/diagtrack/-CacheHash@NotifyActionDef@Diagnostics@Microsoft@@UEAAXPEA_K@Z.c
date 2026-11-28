/*
 * XREFs of ?CacheHash@NotifyActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1802A94B0
 * Callers:
 *     ?ParseFromXml@NotifyActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1802A99E0 (-ParseFromXml@NotifyActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingSt.c)
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18008D0C0 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?Final@SpookyHash@@QEAAXPEA_K0@Z @ 0x18008D660 (-Final@SpookyHash@@QEAAXPEA_K0@Z.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     ?CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180206F40 (-CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::NotifyActionDef::CacheHash(size_t *this, unsigned __int64 *a2, __int64 a3)
{
  char *v4; // rdx
  char v5[8]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v6; // [rsp+28h] [rbp-D8h] BYREF
  unsigned __int64 v7; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v8[192]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 v9; // [rsp+100h] [rbp+0h]
  __int64 v10; // [rsp+108h] [rbp+8h]
  __int64 v11; // [rsp+160h] [rbp+60h]
  char v12; // [rsp+168h] [rbp+68h]

  if ( a2 )
  {
    _o_terminate(this, a2, a3);
    __debugbreak();
    JUMPOUT(0x1802A959BLL);
  }
  v6 = 0LL;
  Microsoft::Diagnostics::IActionDef::CacheHash((Microsoft::Diagnostics::IActionDef *)this, &v6, a3);
  v11 = 0LL;
  v10 = 0LL;
  v9 = v6;
  v5[0] = *((_BYTE *)this + 104);
  v12 = 0;
  SpookyHash::Update((SpookyHash *)v8, v5, 1uLL);
  v4 = (char *)(this + 14);
  if ( this[17] >= 0x10 )
    v4 = *(char **)v4;
  SpookyHash::Update((SpookyHash *)v8, v4, this[16]);
  v6 = 0LL;
  v7 = 0LL;
  SpookyHash::Final((SpookyHash *)v8, &v6, &v7);
  this[1] = v6 & 0x7FFFFFFFFFFFLL;
}
