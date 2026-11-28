/*
 * XREFs of sub_18044F050 @ 0x18044F050
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18044F050(__int64 a1)
{
  HWND Focus; // rax

  Focus = GetFocus();
  return SHIsChildOrSelf(*(_QWORD *)(a1 + 752), Focus);
}
