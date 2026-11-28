/*
 * XREFs of sub_1802BBE38 @ 0x1802BBE38
 * Callers:
 *     sub_18030EFFC @ 0x18030EFFC (sub_18030EFFC.c)
 * Callees:
 *     sub_1802BDE70 @ 0x1802BDE70 (sub_1802BDE70.c)
 */

__int64 __fastcall sub_1802BBE38(__int64 a1, __int64 a2, int a3)
{
  int v4; // edi
  int v5; // esi
  __int64 v6; // rax

  v4 = a2;
  v5 = a1;
  v6 = Global_WindowsStorage_Untyped_rgshil(a1, a2);
  return sub_1802BDE70(v5, v4, a3, *(_DWORD *)(v6 + 80));
}
