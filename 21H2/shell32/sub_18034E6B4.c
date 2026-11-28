/*
 * XREFs of sub_18034E6B4 @ 0x18034E6B4
 * Callers:
 *     sub_18034DE60 @ 0x18034DE60 (sub_18034DE60.c)
 *     sub_18034E7A0 @ 0x18034E7A0 (sub_18034E7A0.c)
 *     sub_18034EEF0 @ 0x18034EEF0 (sub_18034EEF0.c)
 * Callees:
 *     sub_18034FA1C @ 0x18034FA1C (sub_18034FA1C.c)
 */

bool __fastcall sub_18034E6B4(__int64 a1)
{
  __int64 v1; // rax

  v1 = sub_18034FA1C(a1, sub_18034D1B0);
  return sub_180085D98(v1, 0);
}
