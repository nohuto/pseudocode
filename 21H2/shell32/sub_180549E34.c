/*
 * XREFs of sub_180549E34 @ 0x180549E34
 * Callers:
 *     sub_1802ED02C @ 0x1802ED02C (sub_1802ED02C.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180084FE0 @ 0x180084FE0 (sub_180084FE0.c)
 *     sub_180086C5C @ 0x180086C5C (sub_180086C5C.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1805498F0 @ 0x1805498F0 (sub_1805498F0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180549E34(const WCHAR *a1, __int64 a2, __int64 (__fastcall ***a3)(_QWORD, void *, __int64 *))
{
  int v5; // eax
  int v6; // ebx
  int v7; // edx
  __int64 v8; // rbx
  int v9; // eax
  char v10; // di
  int v11; // eax
  int v12; // eax
  int v13; // edx
  LPVOID pv; // [rsp+20h] [rbp-30h] BYREF
  __int64 v16; // [rsp+28h] [rbp-28h] BYREF
  int v17; // [rsp+30h] [rbp-20h] BYREF
  __int64 v18[3]; // [rsp+38h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+18h]

  v18[1] = -2LL;
  v16 = 0LL;
  sub_18001757C(&v16);
  v5 = (**a3)(a3, &unk_180657150, &v16);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 283;
LABEL_5:
    sub_1800D1940((int)retaddr, v7, (int)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp", v5);
    goto LABEL_25;
  }
  v5 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v16 + 40LL))(v16, &v17);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 286;
    goto LABEL_5;
  }
  pv = 0LL;
  v8 = v16;
  if ( (v17 & 0x260) != 0 )
  {
    sub_1800AF488(&pv, 0LL);
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v8 + 32LL))(v8, 0LL, &pv);
    if ( v6 < 0 )
      goto LABEL_23;
    v9 = sub_1805498F0(a1, (__int64)pv, 0, v17);
    v6 = v9;
    if ( v9 < 0 )
    {
      sub_1800D1940((int)retaddr, 291, (int)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp", v9);
      goto LABEL_23;
    }
    goto LABEL_22;
  }
  sub_1800AF488(&pv, 0LL);
  v10 = 1;
  v6 = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v8 + 32LL))(v8, 1LL, &pv);
  if ( v6 < 0 )
    goto LABEL_23;
  v11 = sub_180086C5C();
  if ( (int)(v11 + 0x80000000) < 0 || v11 == -2147024891 )
    v10 = 0;
  if ( v10 )
    sub_180121B74((int)retaddr, 297, (int)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp", v11);
  v18[0] = 0LL;
  sub_18001757C(v18);
  v12 = (**a3)(a3, &unk_180657160, v18);
  v6 = v12;
  if ( v12 < 0 )
  {
    v13 = 301;
LABEL_20:
    sub_1800D1940((int)retaddr, v13, (int)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp", v12);
    sub_18001757C(v18);
    goto LABEL_23;
  }
  v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v18[0] + 32LL))(v18[0]);
  v6 = v12;
  if ( v12 < 0 )
  {
    v13 = 302;
    goto LABEL_20;
  }
  sub_180084FE0((__int64)a1);
  sub_18001757C(v18);
LABEL_22:
  v6 = 0;
LABEL_23:
  if ( pv )
    CoTaskMemFree(pv);
LABEL_25:
  sub_18001757C(&v16);
  return (unsigned int)v6;
}
