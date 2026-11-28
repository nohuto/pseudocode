/*
 * XREFs of ?CacheHash@GetWNFStateActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180291A90
 * Callers:
 *     ?ParseExplicitScope@GetWNFStateActionDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180292924 (-ParseExplicitScope@GetWNFStateActionDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenar.c)
 *     ?ParseFromXml@GetWNFStateActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180292FF0 (-ParseFromXml@GetWNFStateActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioPars.c)
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18008D0C0 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?Final@SpookyHash@@QEAAXPEA_K0@Z @ 0x18008D660 (-Final@SpookyHash@@QEAAXPEA_K0@Z.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     ?CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180206F40 (-CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::GetWNFStateActionDef::CacheHash(
        Microsoft::Diagnostics::GetWNFStateActionDef *this,
        unsigned __int64 *a2,
        __int64 a3)
{
  _DWORD *v4; // rdi
  __int64 v5; // r14
  unsigned __int64 v6; // rsi
  char *v7; // rdx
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
    JUMPOUT(0x180291C63LL);
  }
  v8[0] = 0LL;
  Microsoft::Diagnostics::IActionDef::CacheHash(this, v8, a3);
  v11 = v8[0];
  LOBYTE(v8[0]) = *((_BYTE *)this + 104);
  v13 = 0LL;
  v14 = 0;
  v12 = 0LL;
  SpookyHash::Update((SpookyHash *)v10, (char *)v8, 1uLL);
  v4 = (_DWORD *)*((_QWORD *)this + 14);
  v5 = 0LL;
  v6 = (unsigned __int64)(*((_QWORD *)this + 15) - (_QWORD)v4 + 3LL) >> 2;
  if ( (unsigned __int64)v4 > *((_QWORD *)this + 15) )
    v6 = 0LL;
  if ( v6 )
  {
    do
    {
      LODWORD(v8[0]) = *v4;
      SpookyHash::Update((SpookyHash *)v10, (char *)v8, 4uLL);
      ++v4;
      ++v5;
    }
    while ( v5 != v6 );
  }
  LODWORD(v8[0]) = *((_DWORD *)this + 34);
  SpookyHash::Update((SpookyHash *)v10, (char *)v8, 4uLL);
  LODWORD(v8[0]) = *((_DWORD *)this + 35);
  SpookyHash::Update((SpookyHash *)v10, (char *)v8, 4uLL);
  if ( *((_BYTE *)this + 160) )
  {
    *(_OWORD *)v9 = *((_OWORD *)this + 9);
    SpookyHash::Update((SpookyHash *)v10, (char *)v9, 0x10uLL);
  }
  v7 = (char *)this + 168;
  if ( *((_QWORD *)this + 24) >= 8uLL )
    v7 = *(char **)v7;
  SpookyHash::Update((SpookyHash *)v10, v7, 2LL * *((_QWORD *)this + 23));
  LOWORD(v8[0]) = *((_WORD *)this + 100);
  SpookyHash::Update((SpookyHash *)v10, (char *)v8, 2uLL);
  v8[0] = 0LL;
  v9[0] = 0LL;
  SpookyHash::Final((SpookyHash *)v10, v8, v9);
  *((_QWORD *)this + 1) = v8[0] & 0x7FFFFFFFFFFFLL;
}
