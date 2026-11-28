/*
 * XREFs of sub_1803F6064 @ 0x1803F6064
 * Callers:
 *     sub_1803F4F30 @ 0x1803F4F30 (sub_1803F4F30.c)
 *     sub_1803F5130 @ 0x1803F5130 (sub_1803F5130.c)
 *     sub_1803F5190 @ 0x1803F5190 (sub_1803F5190.c)
 *     sub_1803F56F0 @ 0x1803F56F0 (sub_1803F56F0.c)
 *     sub_1803F98BC @ 0x1803F98BC (sub_1803F98BC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803F6064(__int64 a1, unsigned __int16 a2, LPARAM a3, unsigned __int16 a4)
{
  HWND v4; // rcx
  unsigned int v5; // ebx

  v4 = *(HWND *)(a1 + 104);
  v5 = 0;
  if ( v4 && !(unsigned int)SendMessageW(v4, 0x8009u, a4 | (a2 << 16), a3) )
    return (unsigned int)-2147467259;
  return v5;
}
