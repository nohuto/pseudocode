/*
 * XREFs of sub_18007C4AC @ 0x18007C4AC
 * Callers:
 *     sub_18007C048 @ 0x18007C048 (sub_18007C048.c)
 *     sub_18007C3AC @ 0x18007C3AC (sub_18007C3AC.c)
 *     sub_1803F1D54 @ 0x1803F1D54 (sub_1803F1D54.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_18007C4AC(__int64 a1)
{
  int result; // eax

  result = *(_DWORD *)(a1 + 80);
  if ( *(_DWORD *)(a1 + 84) )
  {
    if ( !result )
    {
      result = SetTimer(*(HWND *)(a1 + 72), 1uLL, 0x12Cu, 0LL);
      *(_DWORD *)(a1 + 80) = 1;
    }
  }
  else if ( result )
  {
    result = KillTimer(*(HWND *)(a1 + 72), 1uLL);
    *(_DWORD *)(a1 + 80) = 0;
  }
  return result;
}
