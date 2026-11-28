/*
 * XREFs of sub_18053D140 @ 0x18053D140
 * Callers:
 *     sub_180560830 @ 0x180560830 (sub_180560830.c)
 *     sub_1805625B0 @ 0x1805625B0 (sub_1805625B0.c)
 *     sub_1805637E0 @ 0x1805637E0 (sub_1805637E0.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     SHChangeNotify @ 0x18008B7B0 (SHChangeNotify.c)
 */

__int64 __fastcall sub_18053D140(__int64 a1, HWND a2)
{
  int i; // ebx
  unsigned int *v5; // rcx
  __int64 result; // rax
  __int64 v7; // rbp
  UINT j; // r8d
  MSG Msg; // [rsp+30h] [rbp-38h] BYREF

  SHChangeNotify(0, 0x3000u, 0LL, 0LL);
  for ( i = 0; ; ++i )
  {
    v5 = *(unsigned int **)(a1 + 8);
    result = v5 ? *v5 : 0LL;
    if ( i >= (int)result )
      break;
    v7 = sub_180040E20((__int64)v5, i);
    for ( j = *(_DWORD *)(v7 + 12); PeekMessageW(&Msg, a2, j, j, 1u); j = *(_DWORD *)(v7 + 12) )
    {
      TranslateMessage(&Msg);
      DispatchMessageW(&Msg);
    }
  }
  return result;
}
