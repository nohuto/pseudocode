/*
 * XREFs of sub_180523C58 @ 0x180523C58
 * Callers:
 *     sub_18051A7E0 @ 0x18051A7E0 (sub_18051A7E0.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_18052305C @ 0x18052305C (sub_18052305C.c)
 *     sub_1805237A0 @ 0x1805237A0 (sub_1805237A0.c)
 */

__int64 __fastcall sub_180523C58(__int64 a1, IUnknown *a2, int a3, __int64 a4, __int64 a5, __int64 *a6)
{
  _QWORD *v9; // rax
  __int64 v10; // rbx
  HRESULT v11; // edi

  *a6 = 0LL;
  v9 = sub_180114470(0x38uLL);
  v10 = (__int64)v9;
  if ( v9 )
  {
    v9[3] = 0LL;
    v9[4] = 0LL;
    *((_DWORD *)v9 + 10) = 1;
    *v9 = &off_1805F2408;
    *((_DWORD *)v9 + 12) = a3;
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    v11 = sub_1805237A0(v10, a1, a2, 34696, 34700);
    if ( v11 >= 0 )
    {
      *a6 = v10;
      _InterlockedIncrement((volatile signed __int32 *)(v10 + 40));
    }
    sub_18052305C(v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v11;
}
