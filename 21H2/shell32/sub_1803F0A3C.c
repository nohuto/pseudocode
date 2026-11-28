/*
 * XREFs of sub_1803F0A3C @ 0x1803F0A3C
 * Callers:
 *     sub_1803EFF40 @ 0x1803EFF40 (sub_1803EFF40.c)
 *     sub_1803F0100 @ 0x1803F0100 (sub_1803F0100.c)
 *     sub_1803F039C @ 0x1803F039C (sub_1803F039C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803F0A3C(__int64 a1, int *a2)
{
  int v2; // eax
  HWND v3; // rdx

  *(_DWORD *)(a1 + 260) = 1;
  v2 = *a2;
  if ( *a2 != *(_DWORD *)(a1 + 248) )
  {
    v3 = *(HWND *)(a1 + 160);
    *(_DWORD *)(a1 + 248) = v2;
    NotifyWinEvent(0x800Eu, v3, -4, 0);
  }
  return 0LL;
}
