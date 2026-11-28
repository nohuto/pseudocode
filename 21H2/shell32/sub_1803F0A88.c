/*
 * XREFs of sub_1803F0A88 @ 0x1803F0A88
 * Callers:
 *     sub_1803EF200 @ 0x1803EF200 (sub_1803EF200.c)
 *     sub_1803EFC0C @ 0x1803EFC0C (sub_1803EFC0C.c)
 *     sub_1803EFF40 @ 0x1803EFF40 (sub_1803EFF40.c)
 *     sub_1803F0100 @ 0x1803F0100 (sub_1803F0100.c)
 *     sub_1803F039C @ 0x1803F039C (sub_1803F039C.c)
 *     sub_1803F04B4 @ 0x1803F04B4 (sub_1803F04B4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803F0A88(__int64 a1, unsigned int *a2)
{
  __int64 result; // rax
  HWND v5; // rcx

  result = *a2;
  if ( (_DWORD)result != *(_DWORD *)(a1 + 256) )
  {
    v5 = *(HWND *)(a1 + 160);
    if ( v5 )
    {
      InvalidateRect(v5, 0LL, 1);
      result = *a2;
    }
  }
  *(_DWORD *)(a1 + 256) = result;
  return result;
}
