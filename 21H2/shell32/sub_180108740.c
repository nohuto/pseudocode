/*
 * XREFs of sub_180108740 @ 0x180108740
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_180108740(LPVOID lpAddress)
{
  BOOL result; // eax

  result = SHCreateThread((LPTHREAD_START_ROUTINE)sub_1800FCB40, lpAddress, 0x28u, 0LL);
  if ( !result )
    return VirtualFree(lpAddress, 0LL, 0x8000u);
  return result;
}
