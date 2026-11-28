/*
 * XREFs of sub_18034681C @ 0x18034681C
 * Callers:
 *     sub_180342430 @ 0x180342430 (sub_180342430.c)
 *     sub_180343F60 @ 0x180343F60 (sub_180343F60.c)
 *     sub_180412E94 @ 0x180412E94 (sub_180412E94.c)
 *     sub_18048425C @ 0x18048425C (sub_18048425C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18034681C(const BYTE *a1, UINT a2, IStream **a3)
{
  IStream *v4; // rax

  v4 = SHCreateMemStream(a1, a2);
  *a3 = v4;
  return v4 == 0LL ? 0x8007000E : 0;
}
