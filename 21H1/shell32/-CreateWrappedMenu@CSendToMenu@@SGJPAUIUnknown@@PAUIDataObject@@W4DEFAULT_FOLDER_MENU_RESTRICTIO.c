/*
 * XREFs of ?CreateWrappedMenu@CSendToMenu@@SGJPAUIUnknown@@PAUIDataObject@@W4DEFAULT_FOLDER_MENU_RESTRICTIONS@@PAPAV1@@Z @ 0x69C6C827
 * Callers:
 *     _SHELL32_SendToMenu_InvokeTargetedCommand@16 @ 0x69C6DE40 (_SHELL32_SendToMenu_InvokeTargetedCommand@16.c)
 *     _SHELL32_SendToMenu_VerifyTargetedCommand@16 @ 0x69C6DE80 (_SHELL32_SendToMenu_VerifyTargetedCommand@16.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CSendToMenu@@QAE@XZ @ 0x69C6C6AE (--0CSendToMenu@@QAE@XZ.c)
 *     ?Release@CSendToMenu@@UAGKXZ @ 0x69C6CEC0 (-Release@CSendToMenu@@UAGKXZ.c)
 *     ?_InitializeWrappedMenu@CSendToMenu@@AAEJPAUIUnknown@@PAUIDataObject@@W4DEFAULT_FOLDER_MENU_RESTRICTIONS@@@Z @ 0x69C6DB41 (-_InitializeWrappedMenu@CSendToMenu@@AAEJPAUIUnknown@@PAUIDataObject@@W4DEFAULT_FOLDER_MENU_REST.c)
 */

int __userpurge CSendToMenu::CreateWrappedMenu@<eax>(
        struct IDataObject *a1@<edx>,
        IUnknown *a2@<ecx>,
        enum DEFAULT_FOLDER_MENU_RESTRICTIONS a3,
        struct IDataObject *a4,
        enum DEFAULT_FOLDER_MENU_RESTRICTIONS a5,
        struct CSendToMenu **a6)
{
  CSendToMenu *v6; // esi
  int v7; // edi
  CSendToMenu *v8; // eax

  v6 = 0;
  v7 = -2147024882;
  a4->__vftable = 0;
  v8 = (CSendToMenu *)operator new(0x100u);
  if ( v8 )
    v6 = CSendToMenu::CSendToMenu(v8);
  if ( v6 )
  {
    v7 = CSendToMenu::_InitializeWrappedMenu(v6, a2, a1, a3);
    if ( v7 < 0 )
      CSendToMenu::Release(v6);
    else
      a4->__vftable = (IDataObject_vtbl *)v6;
  }
  return v7;
}
