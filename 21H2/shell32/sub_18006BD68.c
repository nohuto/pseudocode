/*
 * XREFs of sub_18006BD68 @ 0x18006BD68
 * Callers:
 *     sub_18001A178 @ 0x18001A178 (sub_18001A178.c)
 *     sub_1800D26A8 @ 0x1800D26A8 (sub_1800D26A8.c)
 *     sub_1805A9550 @ 0x1805A9550 (sub_1805A9550.c)
 * Callees:
 *     SHELL32_PifMgr_CloseProperties @ 0x1801D9B00 (SHELL32_PifMgr_CloseProperties.c)
 */

__int64 __fastcall sub_18006BD68(__int64 a1)
{
  __int64 result; // rax

  SHELL32_PifMgr_CloseProperties(a1);
  SHELL32_PifMgr_CloseProperties(a1 + 8);
  result = a1;
  *(_DWORD *)(a1 + 20) = 1;
  return result;
}
