/*
 * XREFs of sub_18035F7C4 @ 0x18035F7C4
 * Callers:
 *     sub_180361620 @ 0x180361620 (sub_180361620.c)
 * Callees:
 *     sub_1800F4920 @ 0x1800F4920 (sub_1800F4920.c)
 *     sub_180105F10 @ 0x180105F10 (sub_180105F10.c)
 *     sub_18010BDE0 @ 0x18010BDE0 (sub_18010BDE0.c)
 */

UINT __fastcall sub_18035F7C4(WPARAM wParam, __int64 a2)
{
  UINT result; // eax

  sub_18010BDE0(wParam);
  *(_DWORD *)(wParam + 96) = sub_1800F4920(wParam, *(LPCWSTR *)(a2 + 8), *(_DWORD *)(a2 + 24));
  result = RegisterWindowMessageA("AC_ParseComplete");
  if ( result )
  {
    _InterlockedIncrement((volatile signed __int32 *)(wParam + 8));
    result = PostMessageW(*(HWND *)a2, result, wParam, 0LL);
    if ( !result )
      return sub_180105F10((volatile signed __int32 *)wParam);
  }
  return result;
}
