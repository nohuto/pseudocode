/*
 * XREFs of sub_180589F94 @ 0x180589F94
 * Callers:
 *     sub_1804F8314 @ 0x1804F8314 (sub_1804F8314.c)
 * Callees:
 *     sub_1800D12AC @ 0x1800D12AC (sub_1800D12AC.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_180589474 @ 0x180589474 (sub_180589474.c)
 *     sub_180589848 @ 0x180589848 (sub_180589848.c)
 */

__int64 __fastcall sub_180589F94(__int64 a1, __int64 a2, const WCHAR *a3)
{
  volatile signed __int32 **v6; // rax
  volatile signed __int32 **v7; // rbx
  int v8; // edi

  *(_BYTE *)(a1 + 56) &= ~0x20u;
  v6 = (volatile signed __int32 **)sub_180114470(0x10uLL);
  v7 = v6;
  if ( v6 )
  {
    *v6 = 0LL;
    v6[1] = 0LL;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v8 = sub_180589848(v7, a2, a3);
    if ( v8 < 0 )
      sub_180589474((void **)v7);
    else
      return (unsigned int)sub_1800D12AC(a1, v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
