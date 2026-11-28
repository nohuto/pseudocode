/*
 * XREFs of sub_180146F5F @ 0x180146F5F
 * Callers:
 *     <none>
 * Callees:
 *     sub_18014317C @ 0x18014317C (sub_18014317C.c)
 */

__int64 __fastcall sub_180146F5F(__int64 a1, __int64 a2)
{
  __int64 v2; // rax

  v2 = *(_QWORD *)(a2 + 32);
  LOBYTE(a2) = 1;
  sub_18014317C(*(_QWORD *)(v2 + 8), a2);
  return 0LL;
}
