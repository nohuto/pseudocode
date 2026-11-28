/*
 * XREFs of sub_180565570 @ 0x180565570
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180565570(__int64 a1)
{
  HWND Focus; // rax

  Focus = GetFocus();
  return SHIsChildOrSelf(*(_QWORD *)(a1 + 48), Focus);
}
