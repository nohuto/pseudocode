/*
 * XREFs of sub_1804A5F64 @ 0x1804A5F64
 * Callers:
 *     sub_1804A5B30 @ 0x1804A5B30 (sub_1804A5B30.c)
 *     sub_1804A64B8 @ 0x1804A64B8 (sub_1804A64B8.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_1804A5F64(__int64 a1)
{
  HWND v2; // rcx
  BOOL result; // eax

  v2 = *(HWND *)(a1 + 32);
  if ( v2 )
  {
    KillTimer(v2, 1uLL);
    result = DestroyWindow(*(HWND *)(a1 + 32));
    *(_QWORD *)(a1 + 32) = 0LL;
  }
  return result;
}
