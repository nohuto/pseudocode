/*
 * XREFs of sub_1800370C4 @ 0x1800370C4
 * Callers:
 *     sub_180036FA0 @ 0x180036FA0 (sub_180036FA0.c)
 *     sub_1805010C8 @ 0x1805010C8 (sub_1805010C8.c)
 *     sub_180503234 @ 0x180503234 (sub_180503234.c)
 * Callees:
 *     sub_180037278 @ 0x180037278 (sub_180037278.c)
 *     sub_180502D94 @ 0x180502D94 (sub_180502D94.c)
 *     sub_180504D88 @ 0x180504D88 (sub_180504D88.c)
 */

void __fastcall sub_1800370C4(_QWORD *a1)
{
  unsigned int v2; // [rsp+30h] [rbp+8h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp+10h] BYREF

  if ( *a1 && (unsigned __int8)sub_180037278() && (int)sub_180504D88(a1, &hMem, &v2) >= 0 )
  {
    sub_180502D94(*a1, hMem, v2);
    LocalFree(hMem);
  }
}
