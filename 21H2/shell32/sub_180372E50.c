/*
 * XREFs of sub_180372E50 @ 0x180372E50
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_180372850 @ 0x180372850 (sub_180372850.c)
 */

__int64 __fastcall sub_180372E50(__int64 a1, __int64 a2)
{
  signed int v4; // edi
  __int64 *v5; // rax
  __int64 *v6; // rbx

  v4 = -2147024882;
  v5 = (__int64 *)sub_180114470(0x10uLL);
  v6 = v5;
  if ( v5 )
  {
    *v5 = a1;
    v5[1] = a2;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 48));
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    if ( SHCreateThread(sub_1803757C0, v6, 8u, 0LL) )
    {
      return 0;
    }
    else
    {
      v4 = sub_1800B4744();
      if ( v4 < 0 )
        sub_180372850(v6);
    }
  }
  return (unsigned int)v4;
}
