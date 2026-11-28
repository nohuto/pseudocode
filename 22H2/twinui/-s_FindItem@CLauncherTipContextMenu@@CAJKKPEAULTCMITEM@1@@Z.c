/*
 * XREFs of ?s_FindItem@CLauncherTipContextMenu@@CAJKKPEAULTCMITEM@1@@Z @ 0x1802A5200
 * Callers:
 *     ?_AddLinkToCommands@CLauncherTipContextMenu@@AEAAXPEAUIShellItem2@@@Z @ 0x18029D464 (-_AddLinkToCommands@CLauncherTipContextMenu@@AEAAXPEAUIShellItem2@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CLauncherTipContextMenu::s_FindItem(
        int a1,
        unsigned int a2,
        struct CLauncherTipContextMenu::LTCMITEM *a3)
{
  _DWORD *v3; // r9
  int v4; // r10d
  int v5; // eax

  v3 = &CLauncherTipContextMenu::c_rgItemMap;
  *(_QWORD *)a3 = 0LL;
  *((_DWORD *)a3 + 2) = 0;
  v4 = -2147023728;
  do
  {
    if ( (__int64)v3 >= (__int64)CLauncherTipContextMenu::c_rgSkippedDuplicateItems )
      break;
    if ( *v3 == a1 && (((unsigned __int8)(a2 >> 13) ^ *((_BYTE *)v3 + 4)) & 1) == 0 )
    {
      v4 = 0;
      v5 = v3[2];
      *(_QWORD *)a3 = *(_QWORD *)v3;
      *((_DWORD *)a3 + 2) = v5;
    }
    v3 += 3;
  }
  while ( v4 < 0 );
  return (unsigned int)v4;
}
