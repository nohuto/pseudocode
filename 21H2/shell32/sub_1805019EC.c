/*
 * XREFs of sub_1805019EC @ 0x1805019EC
 * Callers:
 *     sub_1805039F8 @ 0x1805039F8 (sub_1805039F8.c)
 *     sub_180503F3C @ 0x180503F3C (sub_180503F3C.c)
 * Callees:
 *     sub_1800D1408 @ 0x1800D1408 (sub_1800D1408.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_180500C50 @ 0x180500C50 (sub_180500C50.c)
 */

__int64 __fastcall sub_1805019EC(__int64 a1, _QWORD *a2)
{
  void *v2; // rbx
  _DWORD *v5; // rax
  void *v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(void **)(a1 + 600);
  if ( v2 )
    goto LABEL_10;
  v5 = sub_180114470(0x28uLL);
  v7 = v5;
  v2 = v5;
  if ( v5 )
  {
    *((_QWORD *)v5 + 1) = 0LL;
    v5[4] = 0;
    *((_QWORD *)v5 + 3) = 0LL;
    v5[8] = 0;
    *v5 = 1;
  }
  else
  {
    v2 = 0LL;
  }
  v7 = v2;
  if ( v2 && (int)sub_180500C50((__int64)v2, a1) < 0 )
  {
    sub_1800D1408(&v7);
    v2 = *(void **)(a1 + 600);
  }
  else
  {
    *(_QWORD *)(a1 + 600) = v2;
  }
  if ( v2 )
  {
LABEL_10:
    _InterlockedIncrement((volatile signed __int32 *)v2);
    v2 = *(void **)(a1 + 600);
  }
  *a2 = v2;
  return v2 == 0LL ? 0x80004005 : 0;
}
