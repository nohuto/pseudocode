/*
 * XREFs of ?_FreeSendToItem@CSendToMenu@@AAEXPAUSENDTOITEM@@@Z @ 0x69C6D8A4
 * Callers:
 *     ??1CSendToMenu@@EAE@XZ @ 0x69C6C6EF (--1CSendToMenu@@EAE@XZ.c)
 *     ?_AddSendToItem@CSendToMenu@@AAEXPAUIShellItem2@@@Z @ 0x69C6D38C (-_AddSendToItem@CSendToMenu@@AAEXPAUIShellItem2@@@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CSendToMenu::_FreeSendToItem(CSendToMenu *this, LPVOID *hMem)
{
  if ( hMem )
  {
    CoTaskMemFree(hMem[3]);
    DeleteObject(hMem[4]);
    LocalFree(hMem);
  }
}
