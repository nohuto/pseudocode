/*
 * XREFs of sub_1803BCB74 @ 0x1803BCB74
 * Callers:
 *     sub_1804C3190 @ 0x1804C3190 (sub_1804C3190.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1803BC684 @ 0x1803BC684 (sub_1803BC684.c)
 */

__int64 __fastcall sub_1803BCB74(_QWORD *a1)
{
  unsigned int v2; // edi
  _DWORD *v3; // rbx
  HANDLE EventW; // rax

  v2 = -2147024809;
  if ( a1 && !*a1 )
  {
    v3 = sub_1800B8AC0(0x28uLL);
    if ( v3 )
    {
      v3[8] = 1;
      *(_QWORD *)v3 = off_1805E2D40;
    }
    else
    {
      v3 = 0LL;
    }
    if ( v3 )
    {
      v3[4] = 0;
      EventW = CreateEventW(0LL, 0, 0, 0LL);
      *((_QWORD *)v3 + 3) = EventW;
      if ( EventW )
      {
        *a1 = v3;
        return 0;
      }
      else
      {
        v2 = sub_1800B4744();
        sub_1803BC684(v3);
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return v2;
}
