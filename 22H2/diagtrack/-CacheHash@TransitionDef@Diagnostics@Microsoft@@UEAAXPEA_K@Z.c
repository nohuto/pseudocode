/*
 * XREFs of ?CacheHash@TransitionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18006E5B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@?$SpookyImplementHash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@@SAXAEAVSpookyHash@@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@Z @ 0x18006E928 (-Update@-$SpookyImplementHash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@@SAXAEAVSpookyHash@@.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18008D2B0 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1802B24C0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::TransitionDef::CacheHash(char **this, unsigned __int64 *a2, __int64 a3)
{
  _QWORD *v4; // rdx
  unsigned __int64 v5; // r8
  bool v6; // cf
  char *v7; // rsi
  char *i; // rbx
  char *v9; // r15
  char *j; // rsi
  const void **v11; // r14
  const void **k; // rbx
  const void *v13; // rdx
  char v14[8]; // [rsp+20h] [rbp-E0h] BYREF
  char *v15; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v16[192]; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v17; // [rsp+F0h] [rbp-10h]
  __int64 v18; // [rsp+150h] [rbp+50h]
  char v19; // [rsp+158h] [rbp+58h]

  if ( a2 )
  {
    _o_terminate(this, a2, a3);
    __debugbreak();
    JUMPOUT(0x18006E7A5LL);
  }
  v18 = 0LL;
  v19 = 0;
  v4 = this + 2;
  v5 = 2LL * (_QWORD)this[4];
  v6 = (unsigned __int64)this[5] < 8;
  v17 = 0LL;
  if ( !v6 )
    v4 = (_QWORD *)*v4;
  SpookyHash::Update((SpookyHash *)v16, v4, v5);
  v15 = this[6];
  SpookyHash::Update((SpookyHash *)v16, &v15, 8uLL);
  SpookyImplementHash<Microsoft::Diagnostics::ScenarioDbLookupPair>::Update((SpookyHash *)v16);
  v7 = this[10];
  for ( i = this[9]; i != v7; i += 24 )
  {
    v14[0] = *i;
    SpookyHash::Update((SpookyHash *)v16, v14, 1uLL);
    SpookyImplementHash<Microsoft::Diagnostics::ScenarioDbLookupPair>::Update((SpookyHash *)v16);
  }
  v14[0] = *((_BYTE *)this + 96);
  SpookyHash::Update((SpookyHash *)v16, v14, 1uLL);
  v9 = this[14];
  for ( j = this[13]; j != v9; j += 32 )
  {
    v11 = (const void **)*((_QWORD *)j + 1);
    for ( k = *(const void ***)j; k != v11; k += 5 )
    {
      v13 = k;
      if ( (unsigned __int64)k[3] >= 8 )
        v13 = *k;
      SpookyHash::Update((SpookyHash *)v16, v13, 2LL * (_QWORD)k[2]);
      v15 = (char *)k[4];
      SpookyHash::Update((SpookyHash *)v16, &v15, 8uLL);
    }
    v14[0] = j[24];
    SpookyHash::Update((SpookyHash *)v16, v14, 1uLL);
    v14[0] = j[25];
    SpookyHash::Update((SpookyHash *)v16, v14, 1uLL);
  }
  v14[0] = *((_BYTE *)this + 128);
  SpookyHash::Update((SpookyHash *)v16, v14, 1uLL);
  v14[0] = *((_BYTE *)this + 129);
  SpookyHash::Update((SpookyHash *)v16, v14, 1uLL);
  (*((void (__fastcall **)(char **, _BYTE *))*this + 3))(this, v16);
}
