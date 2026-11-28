/*
 * XREFs of sub_1803F5130 @ 0x1803F5130
 * Callers:
 *     sub_1803F4AD0 @ 0x1803F4AD0 (sub_1803F4AD0.c)
 * Callees:
 *     sub_180048740 @ 0x180048740 (sub_180048740.c)
 *     sub_1803F6064 @ 0x1803F6064 (sub_1803F6064.c)
 */

__int64 __fastcall sub_1803F5130(__int64 a1, const WCHAR *a2)
{
  __int64 result; // rax

  result = 2147549183LL;
  if ( !*(_DWORD *)(a1 + 168) )
  {
    sub_180048740((volatile __int64 *)(a1 + 224), a2);
    return sub_1803F6064(a1 - 8, 3LL, a2, 0LL);
  }
  return result;
}
