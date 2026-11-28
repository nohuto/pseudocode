/*
 * XREFs of sub_18056D080 @ 0x18056D080
 * Callers:
 *     sub_180575180 @ 0x180575180 (sub_180575180.c)
 *     sub_180576430 @ 0x180576430 (sub_180576430.c)
 * Callees:
 *     sub_18004E858 @ 0x18004E858 (sub_18004E858.c)
 */

int __fastcall sub_18056D080(__int64 a1)
{
  int result; // eax
  HWND v3; // rcx

  result = sub_18004E858((__int64 *)a1);
  v3 = *(HWND *)(a1 + 16);
  if ( v3 )
  {
    KillTimer(v3, 0x8001uLL);
    KillTimer(*(HWND *)(a1 + 16), 0x8002uLL);
    KillTimer(*(HWND *)(a1 + 16), 0x8003uLL);
    KillTimer(*(HWND *)(a1 + 16), 0x8004uLL);
    KillTimer(*(HWND *)(a1 + 16), 0x8005uLL);
    KillTimer(*(HWND *)(a1 + 16), 0x8006uLL);
    KillTimer(*(HWND *)(a1 + 16), 0x8009uLL);
    result = DestroyWindow(*(HWND *)(a1 + 16));
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  return result;
}
