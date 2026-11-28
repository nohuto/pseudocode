/*
 * XREFs of sub_18008696C @ 0x18008696C
 * Callers:
 *     sub_1800B0EE0 @ 0x1800B0EE0 (sub_1800B0EE0.c)
 * Callees:
 *     sub_18008681C @ 0x18008681C (sub_18008681C.c)
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     sub_180086C04 @ 0x180086C04 (sub_180086C04.c)
 *     sub_180086C5C @ 0x180086C5C (sub_180086C5C.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18012F078 @ 0x18012F078 (sub_18012F078.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18008696C(__int64 a1, const WCHAR *a2, _QWORD *a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rbx
  unsigned __int64 v8; // rdi
  __int64 v9; // rsi
  __int64 v10; // r14
  __int64 v11; // rbp
  __int64 v13; // rdi
  int v14; // edx
  int v15; // ecx
  __int64 v16; // [rsp+30h] [rbp-68h] BYREF
  unsigned __int64 v17; // [rsp+38h] [rbp-60h]
  __int64 v18; // [rsp+40h] [rbp-58h]
  __int64 v19; // [rsp+48h] [rbp-50h]
  void *retaddr; // [rsp+98h] [rbp+0h]

  *a3 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v4 = sub_18008681C(a1, &v16);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 1311LL;
LABEL_17:
    sub_1800D1940(
      retaddr,
      v6,
      "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
      (unsigned int)v4);
    goto LABEL_8;
  }
  v7 = 0LL;
  v8 = v17;
  if ( v17 )
  {
    v9 = -1LL;
    v10 = v16;
    while ( 1 )
    {
      v11 = *(_QWORD *)(v10 + 8 * v7);
      if ( CompareStringOrdinal(a2, -1, (LPCWCH)v11, -1, 1) == 2 )
        break;
      if ( ++v7 >= v8 )
        goto LABEL_7;
    }
    v13 = v11 + 1900;
    if ( !*(_WORD *)(v11 + 1900) || !(unsigned __int8)sub_18012F078() )
      v13 = v11 + 1040;
    v4 = sub_180086C5C(2LL, v11, v13, 2LL);
    v5 = v4;
    if ( v4 >= 0 )
    {
      do
        ++v9;
      while ( *(_WORD *)(v13 + 2 * v9) );
      v4 = sub_180086AE0(v15, v14, v13, v9);
      v5 = v4;
      if ( v4 >= 0 )
      {
        v5 = 0;
        goto LABEL_8;
      }
      v6 = 1320LL;
    }
    else
    {
      v6 = 1319LL;
    }
    goto LABEL_17;
  }
LABEL_7:
  v5 = -2147023741;
LABEL_8:
  sub_180086C04(&v16);
  return v5;
}
