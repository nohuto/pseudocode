/*
 * XREFs of sub_1800CE3CC @ 0x1800CE3CC
 * Callers:
 *     sub_18005FBDC @ 0x18005FBDC (sub_18005FBDC.c)
 *     sub_180068E8C @ 0x180068E8C (sub_180068E8C.c)
 *     sub_180074BD0 @ 0x180074BD0 (sub_180074BD0.c)
 *     sub_1800CFF34 @ 0x1800CFF34 (sub_1800CFF34.c)
 *     sub_18020AA90 @ 0x18020AA90 (sub_18020AA90.c)
 *     sub_18020F8F0 @ 0x18020F8F0 (sub_18020F8F0.c)
 *     sub_1802202E4 @ 0x1802202E4 (sub_1802202E4.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180069B6C @ 0x180069B6C (sub_180069B6C.c)
 *     sub_18006A688 @ 0x18006A688 (sub_18006A688.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_1800CDA78 @ 0x1800CDA78 (sub_1800CDA78.c)
 *     sub_1800CDF58 @ 0x1800CDF58 (sub_1800CDF58.c)
 *     sub_1800CEAFC @ 0x1800CEAFC (sub_1800CEAFC.c)
 *     sub_1800CF1EC @ 0x1800CF1EC (sub_1800CF1EC.c)
 *     sub_1800CF814 @ 0x1800CF814 (sub_1800CF814.c)
 *     sub_1800CF8EC @ 0x1800CF8EC (sub_1800CF8EC.c)
 *     sub_1800CFF04 @ 0x1800CFF04 (sub_1800CFF04.c)
 *     sub_1800D6B00 @ 0x1800D6B00 (sub_1800D6B00.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800CE3CC(IUnknown *punkSite, int a2, int a3, int a4)
{
  int v8; // edi
  int v9; // ebp
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  volatile signed __int32 *v13; // rsi
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rcx
  int v17; // eax
  _BYTE v19[8]; // [rsp+30h] [rbp-68h] BYREF
  IUnknown *punk[2]; // [rsp+38h] [rbp-60h] BYREF
  _BYTE v21[16]; // [rsp+48h] [rbp-50h] BYREF

  v8 = 1;
  v9 = 1;
  if ( LODWORD(punkSite[113].lpVtbl)
    || punkSite[112].lpVtbl
    || ((__int64)punkSite[100].lpVtbl & 0x4000000) != 0
    || LODWORD(punkSite[158].lpVtbl)
    || LODWORD(punkSite[172].lpVtbl)
    || sub_1800CDF58((__int64)punkSite)
    || punkSite[154].lpVtbl && (unsigned int)sub_1800CDA78((__int64)punkSite, v10, v12) )
  {
    if ( LODWORD(punkSite[158].lpVtbl) )
    {
      if ( (a2 & 0x10) != 0 || HIDWORD(punkSite[162].lpVtbl) == 2 )
        v8 = 2;
      HIDWORD(punkSite[162].lpVtbl) = v8;
    }
  }
  else
  {
    if ( (qword_180705B40 & 1) != 0 )
      sub_180085790(v11, &stru_18064BCF0, v12, 1u, (PEVENT_DATA_DESCRIPTOR)punk);
    v13 = 0LL;
    punk[0] = 0LL;
    if ( (a2 & 0x40) != 0 && ((__int64)punkSite[100].lpVtbl & 0x10000000) == 0 && !(unsigned int)SHCORE_192(22LL) )
    {
      sub_180069B6C(1, (LPVOID *)punk);
      v13 = (volatile signed __int32 *)punk[0];
    }
    sub_1800CFF04(punkSite);
    LODWORD(punkSite[158].lpVtbl) = 1;
    LODWORD(punkSite[159].lpVtbl) = 0;
    HIDWORD(punkSite[171].lpVtbl) = 1;
    LODWORD(punkSite[160].lpVtbl) = 0;
    sub_1800CF8EC(punkSite);
    punk[0] = 0LL;
    v9 = sub_1800CF1EC((_DWORD)punkSite, a2, a3, a4, (__int64)punk, (__int64)v19);
    if ( v9 >= 0 )
    {
      ++LODWORD(punkSite[114].lpVtbl);
      if ( (qword_180705B40 & 1) != 0 )
        sub_180085790(v14, &stru_18064A4B0, v15, 1u, (PEVENT_DATA_DESCRIPTOR)v21);
      v9 = sub_1800CEAFC(punkSite, punk[0], (__int64)v13);
    }
    if ( v13 )
      sub_18006A688(v13);
    v16 = 1024LL;
    v17 = LODWORD(punkSite[100].lpVtbl) ^ (LODWORD(punkSite[100].lpVtbl) ^ ((unsigned int)v9 >> 21)) & 0x400;
    LODWORD(punkSite[100].lpVtbl) = v17;
    if ( LODWORD(punkSite[158].lpVtbl) && ((v17 & 0x400) != 0 || !(unsigned int)sub_1800CF814(punkSite)) )
    {
      sub_1800D6B00(punkSite, 1LL, 0LL);
      PostMessageW((HWND)punkSite[79].lpVtbl, 0x4B1u, 0LL, LODWORD(punkSite[114].lpVtbl));
    }
    if ( (qword_180705B40 & 1) != 0 )
      sub_180085790(v16, &stru_18064ABB0, v15, 1u, (PEVENT_DATA_DESCRIPTOR)v21);
    sub_1800056F0((__int64 *)punk);
  }
  return (unsigned int)v9;
}
