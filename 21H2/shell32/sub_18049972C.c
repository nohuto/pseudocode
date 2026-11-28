/*
 * XREFs of sub_18049972C @ 0x18049972C
 * Callers:
 *     sub_180497438 @ 0x180497438 (sub_180497438.c)
 * Callees:
 *     sub_18003D778 @ 0x18003D778 (sub_18003D778.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180493CE4 @ 0x180493CE4 (sub_180493CE4.c)
 *     sub_1804947CC @ 0x1804947CC (sub_1804947CC.c)
 *     sub_18049488C @ 0x18049488C (sub_18049488C.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_18049972C(__int64 a1, WCHAR *a2, const WCHAR *a3, __int64 a4, __int64 a5, int a6)
{
  __int64 v10; // rcx
  __int64 v11; // rcx
  _DWORD *v12; // rcx
  void *v13; // rbx
  __int64 v14; // rcx
  __int64 v15; // r9
  __int64 v16; // [rsp+40h] [rbp-30h] BYREF
  __int64 v17; // [rsp+48h] [rbp-28h] BYREF
  __int64 v18; // [rsp+50h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-18h] BYREF

  pv = 0LL;
  sub_1800AF488(&pv, 0LL);
  if ( a3 )
    sub_18049488C(v10, a3, &pv);
  else
    sub_1804947CC(a2, &pv);
  v12 = (_DWORD *)sub_18003D778(v11, (void (*)(void))sub_18027BDA0)[1];
  v13 = pv;
  if ( *v12 > 5u && sub_180088F14((__int64)v12, 0x400000000000LL) )
  {
    LODWORD(pv) = a6;
    v16 = a5;
    v17 = a4;
    v18 = (__int64)v13;
    sub_180493CE4(
      v14,
      (unsigned __int8 *)dword_1806444C6,
      (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
      v15,
      (const WCHAR **)&v18,
      (const WCHAR **)&v17,
      (const WCHAR **)&v16,
      (__int64)&pv);
  }
  if ( v13 )
    CoTaskMemFree(v13);
}
