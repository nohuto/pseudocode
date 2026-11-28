/*
 * XREFs of sub_180448790 @ 0x180448790
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_180447310 @ 0x180447310 (sub_180447310.c)
 *     sub_180447D10 @ 0x180447D10 (sub_180447D10.c)
 */

__int64 __fastcall sub_180448790(__int64 a1)
{
  _QWORD *v2; // rax
  int v3; // ebx

  v2 = sub_1800B8AC0(0x20uLL);
  if ( v2 )
  {
    *(_DWORD *)v2 = 1;
    v2[2] = 0LL;
    v2[3] = 0LL;
  }
  *(_QWORD *)(a1 + 472) = v2;
  if ( v2 )
  {
    v3 = sub_180447310((__int64)v2, *(IUnknown **)(a1 + 328), *(_QWORD *)(a1 + 352), *(_DWORD *)(a1 + 36) & 1);
    if ( v3 >= 0 )
    {
      _InterlockedIncrement(*(volatile signed __int32 **)(a1 + 472));
      if ( (unsigned int)SHCORE_162(sub_180448460, *(_QWORD *)(a1 + 472), 0LL, 0LL, 0LL, 0LL, 16) )
        return 0;
      v3 = sub_1800B4744();
      if ( v3 >= 0 )
        return (unsigned int)v3;
    }
    sub_180447D10(*(LPVOID *)(a1 + 472));
    return (unsigned int)v3;
  }
  return (unsigned int)-2147024882;
}
