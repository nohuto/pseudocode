/*
 * XREFs of ?CacheHash@StartSnapshotActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180285360
 * Callers:
 *     ?ParseFromXml@StartSnapshotActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1802857F0 (-ParseFromXml@StartSnapshotActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioPa.c)
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18008D2B0 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?Final@SpookyHash@@QEAAXPEA_K0@Z @ 0x18008D850 (-Final@SpookyHash@@QEAAXPEA_K0@Z.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     ?CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180205E40 (-CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::StartSnapshotActionDef::CacheHash(
        Microsoft::Diagnostics::StartSnapshotActionDef *this,
        unsigned __int64 *a2,
        __int64 a3)
{
  bool v4; // zf
  char *v5; // rdx
  char *v6; // rdx
  char v7[8]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v8; // [rsp+28h] [rbp-D8h] BYREF
  unsigned __int64 v9; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v10[192]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 v11; // [rsp+100h] [rbp+0h]
  __int64 v12; // [rsp+108h] [rbp+8h]
  __int64 v13; // [rsp+160h] [rbp+60h]
  char v14; // [rsp+168h] [rbp+68h]

  if ( a2 )
  {
    _o_terminate(this, a2, a3);
    __debugbreak();
    JUMPOUT(0x1802854D5LL);
  }
  v8 = 0LL;
  Microsoft::Diagnostics::IActionDef::CacheHash(this, &v8, a3);
  v13 = 0LL;
  v12 = 0LL;
  v4 = *((_BYTE *)this + 108) == 0;
  v11 = v8;
  v14 = 0;
  if ( !v4 )
  {
    LODWORD(v8) = *((_DWORD *)this + 26);
    SpookyHash::Update((SpookyHash *)v10, (char *)&v8, 4uLL);
  }
  v5 = (char *)this + 112;
  if ( *((_QWORD *)this + 17) >= 8uLL )
    v5 = *(char **)v5;
  SpookyHash::Update((SpookyHash *)v10, v5, 2LL * *((_QWORD *)this + 16));
  v6 = (char *)this + 144;
  if ( *((_QWORD *)this + 21) >= 8uLL )
    v6 = *(char **)v6;
  SpookyHash::Update((SpookyHash *)v10, v6, 2LL * *((_QWORD *)this + 20));
  v8 = *((_QWORD *)this + 22);
  SpookyHash::Update((SpookyHash *)v10, (char *)&v8, 8uLL);
  v7[0] = *((_BYTE *)this + 184);
  SpookyHash::Update((SpookyHash *)v10, v7, 1uLL);
  v7[0] = *((_BYTE *)this + 185);
  SpookyHash::Update((SpookyHash *)v10, v7, 1uLL);
  v8 = 0LL;
  v9 = 0LL;
  SpookyHash::Final((SpookyHash *)v10, &v8, &v9);
  *((_QWORD *)this + 1) = v8 & 0x7FFFFFFFFFFFLL;
}
