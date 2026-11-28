/*
 * XREFs of sub_18000F490 @ 0x18000F490
 * Callers:
 *     sub_18000F2BC @ 0x18000F2BC (sub_18000F2BC.c)
 *     sub_18045CBBC @ 0x18045CBBC (sub_18045CBBC.c)
 * Callees:
 *     sub_18000F55C @ 0x18000F55C (sub_18000F55C.c)
 *     IsDesktopExplorerProcess @ 0x180039B60 (IsDesktopExplorerProcess.c)
 */

bool __fastcall sub_18000F490(__int64 a1)
{
  char v1; // bl

  if ( !*(_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable(a1) )
    return 0;
  v1 = 1;
  if ( !(unsigned int)IsDesktopExplorerProcess() )
    return (unsigned __int8)sub_18000F55C() == 0;
  return v1;
}
