/*
 * XREFs of sub_180379CFC @ 0x180379CFC
 * Callers:
 *     sub_18037B999 @ 0x18037B999 (sub_18037B999.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_180379CFC(HWND *a1)
{
  HWND v1; // rcx
  BOOL result; // eax

  v1 = *a1;
  if ( v1 )
    return DestroyWindow(v1);
  return result;
}
