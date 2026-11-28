/*
 * XREFs of sub_18035A5E0 @ 0x18035A5E0
 * Callers:
 *     sub_1801593D0 @ 0x1801593D0 (sub_1801593D0.c)
 *     sub_1801593E0 @ 0x1801593E0 (sub_1801593E0.c)
 *     sub_1801593F0 @ 0x1801593F0 (sub_1801593F0.c)
 *     sub_18035C7D0 @ 0x18035C7D0 (sub_18035C7D0.c)
 *     sub_18035C8B0 @ 0x18035C8B0 (sub_18035C8B0.c)
 *     sub_18035C9E4 @ 0x18035C9E4 (sub_18035C9E4.c)
 * Callees:
 *     sub_180359748 @ 0x180359748 (sub_180359748.c)
 */

__int64 __fastcall sub_18035A5E0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 10);
  if ( !v1 && a1 )
    sub_180359748((LPVOID)a1, 1);
  return v1;
}
