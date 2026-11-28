/*
 * XREFs of sub_18032F6F4 @ 0x18032F6F4
 * Callers:
 *     sub_1803264F8 @ 0x1803264F8 (sub_1803264F8.c)
 *     sub_180339878 @ 0x180339878 (sub_180339878.c)
 *     sub_1803399E0 @ 0x1803399E0 (sub_1803399E0.c)
 *     sub_180339CFC @ 0x180339CFC (sub_180339CFC.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_18032F6F4(__int64 a1)
{
  void *v2; // rcx
  BOOL result; // eax

  v2 = *(void **)(a1 + 2024);
  if ( v2 )
  {
    result = DeleteObject(v2);
    *(_QWORD *)(a1 + 2024) = 0LL;
  }
  return result;
}
