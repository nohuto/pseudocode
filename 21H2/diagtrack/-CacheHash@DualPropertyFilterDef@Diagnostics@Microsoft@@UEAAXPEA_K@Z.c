/*
 * XREFs of ?CacheHash@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18012C4C0
 * Callers:
 *     ?ParseFromXml@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800D6750 (-ParseFromXml@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioPar.c)
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18008D0C0 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?Final@SpookyHash@@QEAAXPEA_K0@Z @ 0x18008D660 (-Final@SpookyHash@@QEAAXPEA_K0@Z.c)
 *     ?CacheHash@IFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1800D45A0 (-CacheHash@IFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::DualPropertyFilterDef::CacheHash(
        Microsoft::Diagnostics::DualPropertyFilterDef *this,
        unsigned __int64 *a2,
        __int64 a3)
{
  char *v4; // rdx
  char *v5; // rdx
  char *v6; // rdx
  __int64 v7; // rsi
  __int64 i; // rdi
  char *v9; // rdx
  char *v10; // rdx
  char *v11; // rdx
  char *v12; // rdx
  __int64 v13; // rsi
  __int64 j; // rdi
  char *v15; // rdx
  char v16[8]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v17; // [rsp+28h] [rbp-D8h] BYREF
  unsigned __int64 v18; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v19[192]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 v20; // [rsp+100h] [rbp+0h]
  __int64 v21; // [rsp+108h] [rbp+8h]
  __int64 v22; // [rsp+160h] [rbp+60h]
  char v23; // [rsp+168h] [rbp+68h]

  if ( a2 )
  {
    _o_terminate(this, a2, a3);
    __debugbreak();
    JUMPOUT(0x18012C7BALL);
  }
  v17 = 0LL;
  Microsoft::Diagnostics::IFilterDef::CacheHash(this, &v17, a3);
  v22 = 0LL;
  v21 = 0LL;
  v20 = v17;
  v16[0] = *((_BYTE *)this + 57);
  v23 = 0;
  SpookyHash::Update((SpookyHash *)v19, v16, 1uLL);
  if ( *((_BYTE *)this + 60) )
  {
    LODWORD(v17) = *((_DWORD *)this + 16);
    SpookyHash::Update((SpookyHash *)v19, (char *)&v17, 4uLL);
  }
  v4 = (char *)this + 72;
  if ( *((_QWORD *)this + 12) >= 8uLL )
    v4 = *(char **)v4;
  SpookyHash::Update((SpookyHash *)v19, v4, 2LL * *((_QWORD *)this + 11));
  v5 = (char *)this + 104;
  if ( *((_QWORD *)this + 16) >= 8uLL )
    v5 = *(char **)v5;
  SpookyHash::Update((SpookyHash *)v19, v5, 2LL * *((_QWORD *)this + 15));
  v6 = (char *)this + 136;
  if ( *((_QWORD *)this + 20) >= 8uLL )
    v6 = *(char **)v6;
  SpookyHash::Update((SpookyHash *)v19, v6, 2LL * *((_QWORD *)this + 19));
  v7 = *((_QWORD *)this + 22);
  for ( i = *((_QWORD *)this + 21); i != v7; i += 40LL )
  {
    v9 = (char *)i;
    if ( *(_QWORD *)(i + 24) >= 8uLL )
      v9 = *(char **)i;
    SpookyHash::Update((SpookyHash *)v19, v9, 2LL * *(_QWORD *)(i + 16));
    v17 = *(_QWORD *)(i + 32);
    SpookyHash::Update((SpookyHash *)v19, (char *)&v17, 8uLL);
  }
  if ( *((_BYTE *)this + 192) )
  {
    LODWORD(v17) = *((_DWORD *)this + 49);
    SpookyHash::Update((SpookyHash *)v19, (char *)&v17, 4uLL);
  }
  v16[0] = *((_BYTE *)this + 201);
  SpookyHash::Update((SpookyHash *)v19, v16, 1uLL);
  if ( *((_BYTE *)this + 204) )
  {
    LODWORD(v17) = *((_DWORD *)this + 52);
    SpookyHash::Update((SpookyHash *)v19, (char *)&v17, 4uLL);
  }
  v10 = (char *)this + 216;
  if ( *((_QWORD *)this + 30) >= 8uLL )
    v10 = *(char **)v10;
  SpookyHash::Update((SpookyHash *)v19, v10, 2LL * *((_QWORD *)this + 29));
  v11 = (char *)this + 248;
  if ( *((_QWORD *)this + 34) >= 8uLL )
    v11 = *(char **)v11;
  SpookyHash::Update((SpookyHash *)v19, v11, 2LL * *((_QWORD *)this + 33));
  v12 = (char *)this + 280;
  if ( *((_QWORD *)this + 38) >= 8uLL )
    v12 = *(char **)v12;
  SpookyHash::Update((SpookyHash *)v19, v12, 2LL * *((_QWORD *)this + 37));
  v13 = *((_QWORD *)this + 40);
  for ( j = *((_QWORD *)this + 39); j != v13; j += 40LL )
  {
    v15 = (char *)j;
    if ( *(_QWORD *)(j + 24) >= 8uLL )
      v15 = *(char **)j;
    SpookyHash::Update((SpookyHash *)v19, v15, 2LL * *(_QWORD *)(j + 16));
    v17 = *(_QWORD *)(j + 32);
    SpookyHash::Update((SpookyHash *)v19, (char *)&v17, 8uLL);
  }
  v17 = 0LL;
  v18 = 0LL;
  SpookyHash::Final((SpookyHash *)v19, &v17, &v18);
  *((_QWORD *)this + 1) = v17 & 0x7FFFFFFFFFFFLL;
}
