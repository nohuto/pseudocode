/*
 * XREFs of sub_180020930 @ 0x180020930
 * Callers:
 *     <none>
 * Callees:
 *     sub_18005FF64 @ 0x18005FF64 (sub_18005FF64.c)
 */

__int64 __fastcall sub_180020930(__int64 a1)
{
  __int64 result; // rax

  *(_QWORD *)(a1 + 208) = 0LL;
  *(_WORD *)(a1 + 216) = 0;
  result = sub_18005FF64(a1 + 224);
  *(_BYTE *)(a1 + 256) = 1;
  return result;
}
