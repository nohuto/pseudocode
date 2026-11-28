/*
 * XREFs of sub_180045A4C @ 0x180045A4C
 * Callers:
 *     sub_18004586C @ 0x18004586C (sub_18004586C.c)
 * Callees:
 *     sub_180045B00 @ 0x180045B00 (sub_180045B00.c)
 *     sub_180045B28 @ 0x180045B28 (sub_180045B28.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 */

__int64 __fastcall sub_180045A4C(__int64 a1, __int64 *a2)
{
  int v4; // edi
  __int64 v5; // rax
  __int64 v6; // rbx

  *a2 = 0LL;
  v4 = -2147024882;
  v5 = sub_1800B8AC0(0x48uLL);
  v6 = v5;
  if ( v5 )
  {
    *(_DWORD *)(v5 + 8) = 1;
    *(_QWORD *)v5 = &off_1805B3EA0;
    *(_QWORD *)(v5 + 16) = 0LL;
    *(_QWORD *)(v5 + 24) = 0LL;
    *(_QWORD *)(v5 + 32) = 0LL;
    *(_QWORD *)(v5 + 48) = 0LL;
    *(_QWORD *)(v5 + 64) = a1;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v4 = sub_180045B28(v6);
    if ( v4 >= 0 )
    {
      *a2 = v6;
      _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
    }
    sub_180045B00(v6);
  }
  return (unsigned int)v4;
}
