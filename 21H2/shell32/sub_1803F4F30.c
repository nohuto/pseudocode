/*
 * XREFs of sub_1803F4F30 @ 0x1803F4F30
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803F6064 @ 0x1803F6064 (sub_1803F6064.c)
 */

__int64 __fastcall sub_1803F4F30(__int64 a1)
{
  unsigned int v2; // esi
  __int64 v3; // rbx

  v2 = -2147418113;
  if ( !*(_DWORD *)(a1 + 136) )
  {
    v3 = a1 - 40;
    v2 = 0;
    sub_1803F6064(a1 - 40, 0LL, *(_QWORD *)(a1 + 168), *(unsigned int *)(a1 + 208));
    sub_1803F6064(v3, 1LL, *(_QWORD *)(a1 + 176), *(unsigned int *)(a1 + 212));
    sub_1803F6064(v3, 2LL, *(_QWORD *)(a1 + 184), *(unsigned int *)(a1 + 216));
    PostMessageW(*(HWND *)(a1 + 64), 0x8007u, 0LL, 0LL);
    *(_DWORD *)(a1 + 84) = 0;
    *(_DWORD *)(a1 + 92) = 0;
    *(_DWORD *)(a1 + 96) = 0;
  }
  return v2;
}
