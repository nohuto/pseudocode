/*
 * XREFs of sub_1800041E0 @ 0x1800041E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180005B54 @ 0x180005B54 (sub_180005B54.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 */

__int64 __fastcall sub_1800041E0(__int64 a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = (unsigned __int16)word_180701B94;
  *(_BYTE *)(a1 + 128) = 1;
  sub_180005B54(*(_QWORD *)(a1 + 48), v1);
  sub_180034C40(a1 + 48);
  result = 0LL;
  *(_BYTE *)(a1 + 128) = 0;
  return result;
}
