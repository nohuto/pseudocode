/*
 * XREFs of sub_18048AA60 @ 0x18048AA60
 * Callers:
 *     <none>
 * Callees:
 *     sub_180489B64 @ 0x180489B64 (sub_180489B64.c)
 */

void __fastcall sub_18048AA60(__int64 a1)
{
  void *v2; // rcx

  sub_180489B64(a1 + 8, *(_QWORD *)(a1 + 32));
  v2 = *(void **)(a1 + 40);
  if ( v2 )
    SetEvent(v2);
}
