/*
 * XREFs of sub_180552F54 @ 0x180552F54
 * Callers:
 *     sub_180552290 @ 0x180552290 (sub_180552290.c)
 *     sub_1805524B0 @ 0x1805524B0 (sub_1805524B0.c)
 *     sub_180552E60 @ 0x180552E60 (sub_180552E60.c)
 *     sub_180552FB0 @ 0x180552FB0 (sub_180552FB0.c)
 *     sub_1805530C0 @ 0x1805530C0 (sub_1805530C0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180552F54(__int64 a1)
{
  __int64 v1; // rax

  v1 = *(_QWORD *)(a1 + 80);
  if ( v1 )
    return *(_DWORD *)(v1 + 24) != 0 ? 0x80070005 : 0;
  else
    return 2147549183LL;
}
