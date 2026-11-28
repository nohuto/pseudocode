/*
 * XREFs of sub_1803AF0E4 @ 0x1803AF0E4
 * Callers:
 *     sub_1803ADA00 @ 0x1803ADA00 (sub_1803ADA00.c)
 *     sub_1803ADB80 @ 0x1803ADB80 (sub_1803ADB80.c)
 *     sub_1803AED10 @ 0x1803AED10 (sub_1803AED10.c)
 * Callees:
 *     sub_18004CCAC @ 0x18004CCAC (sub_18004CCAC.c)
 *     sub_1803AD164 @ 0x1803AD164 (sub_1803AD164.c)
 */

__int64 __fastcall sub_1803AF0E4(__int64 a1, __int64 a2, const ITEMIDLIST *a3, __int64 *a4)
{
  __int64 v4; // rbx
  BOOL v8; // edi

  v4 = *(_QWORD *)(a1 + 56);
  v8 = 1;
  while ( 1 )
  {
    if ( !v4 )
    {
      *a4 = 0LL;
      return 2147500037LL;
    }
    if ( (unsigned int)sub_1803AD164(v4, a2, v8) && sub_18004CCAC(a3, *(const ITEMIDLIST **)(v4 + 56), 0xFFFFFFFF) )
      break;
    v8 = v8 && *(_DWORD *)(v4 + 36) == 2;
    v4 = *(_QWORD *)(v4 + 128);
  }
  *a4 = v4;
  return 0LL;
}
