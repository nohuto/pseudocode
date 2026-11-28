/*
 * XREFs of sub_1800E0700 @ 0x1800E0700
 * Callers:
 *     sub_180160320 @ 0x180160320 (sub_180160320.c)
 *     sub_180160330 @ 0x180160330 (sub_180160330.c)
 *     sub_180160340 @ 0x180160340 (sub_180160340.c)
 *     sub_180160350 @ 0x180160350 (sub_180160350.c)
 *     sub_180160360 @ 0x180160360 (sub_180160360.c)
 *     sub_180160370 @ 0x180160370 (sub_180160370.c)
 *     sub_180160380 @ 0x180160380 (sub_180160380.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800E0700(__int64 a1)
{
  __int64 result; // rax

  result = (unsigned int)(*(_DWORD *)(a1 + 112) + 1);
  *(_DWORD *)(a1 + 112) = result;
  return result;
}
