/*
 * XREFs of sub_1800F3EC4 @ 0x1800F3EC4
 * Callers:
 *     sub_1800F3E40 @ 0x1800F3E40 (sub_1800F3E40.c)
 *     sub_1800F3FD0 @ 0x1800F3FD0 (sub_1800F3FD0.c)
 *     sub_18010BD70 @ 0x18010BD70 (sub_18010BD70.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 */

__int64 __fastcall sub_1800F3EC4(__int64 a1)
{
  unsigned int v1; // ebx
  _DWORD *v4; // rax

  v1 = 0;
  if ( !*(_QWORD *)(a1 + 624) )
  {
    v4 = sub_1800B8AC0(0x78uLL);
    if ( v4 )
    {
      v4[2] = 1;
      *(_QWORD *)v4 = &off_1805C3D80;
      *((_QWORD *)v4 + 2) = 0LL;
      *((_QWORD *)v4 + 3) = 0LL;
      *((_QWORD *)v4 + 4) = 0LL;
      *((_QWORD *)v4 + 5) = 0LL;
      *((_QWORD *)v4 + 6) = 0LL;
      *((_QWORD *)v4 + 9) = 0LL;
      *((_QWORD *)v4 + 14) = 0LL;
    }
    else
    {
      v4 = 0LL;
    }
    *(_QWORD *)(a1 + 624) = v4;
    if ( !v4 )
      return (unsigned int)-2147024882;
  }
  return v1;
}
