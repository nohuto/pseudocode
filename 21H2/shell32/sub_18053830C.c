/*
 * XREFs of sub_18053830C @ 0x18053830C
 * Callers:
 *     sub_180045600 @ 0x180045600 (sub_180045600.c)
 *     sub_18029E1A0 @ 0x18029E1A0 (sub_18029E1A0.c)
 *     sub_180434580 @ 0x180434580 (sub_180434580.c)
 *     sub_1804481B0 @ 0x1804481B0 (sub_1804481B0.c)
 *     sub_180471880 @ 0x180471880 (sub_180471880.c)
 *     sub_1804D2898 @ 0x1804D2898 (sub_1804D2898.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18053830C(__int64 a1)
{
  unsigned int v1; // ebx
  HWND Parent; // rax

  v1 = 0;
  if ( a1
    && *(_DWORD *)(a1 + 8) == 256
    && (*(_QWORD *)(a1 + 16) == 9LL || *(_QWORD *)(a1 + 16) == 117LL)
    && GetKeyState(17) >= 0 )
  {
    v1 = 1;
    if ( GetKeyState(16) < 0 )
      v1 = -1;
    Parent = GetParent(*(HWND *)a1);
    SendMessageW(Parent, 0x127u, 0x10002uLL, 0LL);
  }
  return v1;
}
