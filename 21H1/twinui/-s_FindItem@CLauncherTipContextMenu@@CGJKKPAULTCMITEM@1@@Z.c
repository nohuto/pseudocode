/*
 * XREFs of ?s_FindItem@CLauncherTipContextMenu@@CGJKKPAULTCMITEM@1@@Z @ 0x102C1D45
 * Callers:
 *     ?_AddLinkToCommands@CLauncherTipContextMenu@@AAEXPAUIShellItem2@@@Z @ 0x102BB0C1 (-_AddLinkToCommands@CLauncherTipContextMenu@@AAEXPAUIShellItem2@@@Z.c)
 * Callees:
 *     <none>
 */

int __userpurge CLauncherTipContextMenu::s_FindItem@<eax>(
        unsigned int a1@<edx>,
        const struct CLauncherTipContextMenu::LTCMITEM *a2@<ecx>,
        const struct CLauncherTipContextMenu::LTCMITEM **a3,
        unsigned int a4,
        struct CLauncherTipContextMenu::LTCMITEM *a5)
{
  int v6; // esi
  const struct CLauncherTipContextMenu::LTCMITEM *const *v7; // edx

  v6 = -2147023728;
  v7 = &CLauncherTipContextMenu::c_rgItemMap;
  *a3 = 0;
  a3[1] = 0;
  a3[2] = 0;
  do
  {
    if ( (int)v7 >= (int)&_GUID_51d1268c_d0a5_47cc_a514_547f346f45e8 )
      break;
    if ( *v7 == a2 && ((*((_BYTE *)v7 + 4) ^ (unsigned __int8)(a1 >> 13)) & 1) == 0 )
    {
      *a3 = *v7;
      a3[1] = (const struct CLauncherTipContextMenu::LTCMITEM *)*((_DWORD *)v7 + 1);
      a3[2] = (const struct CLauncherTipContextMenu::LTCMITEM *)*((_DWORD *)v7 + 2);
      v6 = 0;
    }
    v7 += 3;
  }
  while ( v6 < 0 );
  return v6;
}
