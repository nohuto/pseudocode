/*
 * XREFs of sub_180523D20 @ 0x180523D20
 * Callers:
 *     sub_180512200 @ 0x180512200 (sub_180512200.c)
 *     sub_18051CC68 @ 0x18051CC68 (sub_18051CC68.c)
 *     sub_18051D490 @ 0x18051D490 (sub_18051D490.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_18052305C @ 0x18052305C (sub_18052305C.c)
 *     sub_1805237A0 @ 0x1805237A0 (sub_1805237A0.c)
 */

__int64 __fastcall sub_180523D20(__int64 a1, IUnknown *a2, int a3, __int64 *a4)
{
  _QWORD *v8; // rax
  __int64 v9; // rbx
  HRESULT v10; // edi

  *a4 = 0LL;
  v8 = sub_180114470(0x268uLL);
  v9 = (__int64)v8;
  if ( v8 )
  {
    v8[3] = 0LL;
    v8[4] = 0LL;
    *((_DWORD *)v8 + 10) = 1;
    *v8 = &off_1805F2418;
    v8[6] = 0LL;
    *((_DWORD *)v8 + 14) = 0;
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    *(_DWORD *)(v9 + 60) = a3;
    v10 = sub_1805237A0(v9, a1, a2, 34698, 34699);
    if ( v10 >= 0 )
    {
      *a4 = v9;
      _InterlockedIncrement((volatile signed __int32 *)(v9 + 40));
    }
    sub_18052305C(v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
