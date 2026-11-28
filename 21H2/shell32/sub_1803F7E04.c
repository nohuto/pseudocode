/*
 * XREFs of sub_1803F7E04 @ 0x1803F7E04
 * Callers:
 *     sub_1803F6FC0 @ 0x1803F6FC0 (sub_1803F6FC0.c)
 * Callees:
 *     sub_180048740 @ 0x180048740 (sub_180048740.c)
 *     sub_1803F8978 @ 0x1803F8978 (sub_1803F8978.c)
 */

__int64 __fastcall sub_1803F7E04(__int64 a1, unsigned int a2, const WCHAR *a3, int a4)
{
  __int64 v4; // rbx
  __int64 result; // rax

  v4 = a2;
  if ( a2 <= 2 )
  {
    sub_1803F8978(a1, a2);
  }
  else if ( a2 != 3 )
  {
    if ( a2 != 4 )
      return result;
    SetWindowTextW(*(HWND *)(a1 + 280), a3);
  }
  result = sub_180048740((volatile __int64 *)(a1 + 576 + 8 * v4), a3);
  *(_DWORD *)(a1 + 4 * v4 + 616) = a4;
  return result;
}
