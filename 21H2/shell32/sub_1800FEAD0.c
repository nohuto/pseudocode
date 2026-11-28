/*
 * XREFs of sub_1800FEAD0 @ 0x1800FEAD0
 * Callers:
 *     sub_1800FE8D0 @ 0x1800FE8D0 (sub_1800FE8D0.c)
 *     sub_1801EBC0C @ 0x1801EBC0C (sub_1801EBC0C.c)
 *     SHELL32_CDBurn_IsLiveFS_0 @ 0x1801EC0A4 (SHELL32_CDBurn_IsLiveFS_0.c)
 *     sub_1801EC204 @ 0x1801EC204 (sub_1801EC204.c)
 *     sub_1801EC594 @ 0x1801EC594 (sub_1801EC594.c)
 *     sub_1801EC6D8 @ 0x1801EC6D8 (sub_1801EC6D8.c)
 *     sub_1801ED050 @ 0x1801ED050 (sub_1801ED050.c)
 *     PrepareDiscForBurnRunDllW @ 0x1801EEA30 (PrepareDiscForBurnRunDllW.c)
 *     sub_1801F6C68 @ 0x1801F6C68 (sub_1801F6C68.c)
 *     SHELL32_CDBurn_IsBlankDisc2 @ 0x1802CBB70 (SHELL32_CDBurn_IsBlankDisc2.c)
 *     sub_1804C4458 @ 0x1804C4458 (sub_1804C4458.c)
 * Callees:
 *     sub_1800AB7BC @ 0x1800AB7BC (sub_1800AB7BC.c)
 *     sub_1800FEB2C @ 0x1800FEB2C (sub_1800FEB2C.c)
 *     sub_1800FEBF8 @ 0x1800FEBF8 (sub_1800FEBF8.c)
 */

__int64 __fastcall sub_1800FEAD0(__int64 a1, _WORD *a2)
{
  int v3; // ebx
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0;
  v3 = sub_1800FEBF8(a1, &v5);
  if ( v3 >= 0 )
  {
    v3 = sub_1800FEB2C(v5, a2);
    sub_1800AB7BC(v5);
  }
  return (unsigned int)v3;
}
