/*
 * XREFs of sub_180523BA4 @ 0x180523BA4
 * Callers:
 *     sub_18051BF44 @ 0x18051BF44 (sub_18051BF44.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_18052305C @ 0x18052305C (sub_18052305C.c)
 *     sub_1805237A0 @ 0x1805237A0 (sub_1805237A0.c)
 */

__int64 __fastcall sub_180523BA4(__int64 a1, IUnknown *a2, __int64 a3, __int64 a4, __int64 *a5)
{
  _QWORD *v7; // rax
  HRESULT v8; // edi

  v7 = sub_180114470(0x38uLL);
  if ( v7 )
  {
    v7[1] = 0LL;
    v7[2] = 0LL;
    *(_QWORD *)((char *)v7 + 44) = 0LL;
    *((_DWORD *)v7 + 13) = 0;
    v7[3] = 0LL;
    v7[4] = 0LL;
    *((_DWORD *)v7 + 10) = 1;
    *v7 = &off_1805F23F8;
  }
  *a5 = (__int64)v7;
  if ( v7 )
  {
    v8 = sub_1805237A0((__int64)v7, a1, a2, 34696, 34697);
    if ( v8 < 0 )
    {
      sub_18052305C(*a5);
      *a5 = 0LL;
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
