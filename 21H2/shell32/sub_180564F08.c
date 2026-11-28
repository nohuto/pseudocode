/*
 * XREFs of sub_180564F08 @ 0x180564F08
 * Callers:
 *     sub_180553FF0 @ 0x180553FF0 (sub_180553FF0.c)
 *     sub_1805730E0 @ 0x1805730E0 (sub_1805730E0.c)
 * Callees:
 *     sub_180074B58 @ 0x180074B58 (sub_180074B58.c)
 *     sub_18053D79C @ 0x18053D79C (sub_18053D79C.c)
 */

__int64 (__fastcall *__fastcall sub_180564F08(__int64 a1))(__int64, __int64, __int64)
{
  __int64 v2; // rcx
  int v3; // edx
  __int64 (__fastcall *result)(__int64, __int64, __int64); // rax

  v2 = *(_QWORD *)(a1 + 240);
  if ( v2 )
  {
    v3 = *(_DWORD *)(a1 + 368);
    if ( (v3 & 0x40000) != 0 && (v3 & 0x60) == 0x60 )
    {
      *(_DWORD *)(a1 + 368) = v3 & 0xFFFFFFBF;
      sub_18053D79C(a1 + 184);
      v2 = *(_QWORD *)(a1 + 240);
    }
    return sub_180074B58(v2, (__int64)sub_18004A050, 4409422LL);
  }
  return result;
}
