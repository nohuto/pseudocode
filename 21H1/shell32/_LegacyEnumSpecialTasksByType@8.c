/*
 * XREFs of _LegacyEnumSpecialTasksByType@8 @ 0x698C6F20
 * Callers:
 *     ?_AppendRightSideCommands@CCommandFolder@@AAEJPAUIUnknown@@@Z @ 0x698C6E3A (-_AppendRightSideCommands@CCommandFolder@@AAEJPAUIUnknown@@@Z.c)
 *     ?_EnumFolderCommandsForCFD@CCommandFolder@@AAEJPAUIUnknown@@@Z @ 0x698F7B97 (-_EnumFolderCommandsForCFD@CCommandFolder@@AAEJPAUIUnknown@@@Z.c)
 *     _SHELL32_LegacyEnumSpecialTasksByType@8 @ 0x69AD48F0 (_SHELL32_LegacyEnumSpecialTasksByType@8.c)
 *     ?_OnGetWebViewTasks@CPublishedItemsFolderViewCB@@AAEJKPAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z @ 0x69B4C242 (-_OnGetWebViewTasks@CPublishedItemsFolderViewCB@@AAEJKPAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z.c)
 *     ?OnGetWebViewTasks@CFSFolderViewCB@@AAEJKPAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z @ 0x69C1F496 (-OnGetWebViewTasks@CFSFolderViewCB@@AAEJKPAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z.c)
 * Callees:
 *     _LegacyEnumTasks@12 @ 0x698C7000 (_LegacyEnumTasks@12.c)
 */

int __stdcall LegacyEnumSpecialTasksByType(int a1, void **ppv)
{
  int v2; // eax
  int v3; // edx
  unsigned int v4; // ecx

  v2 = 0;
  v3 = -2147024809;
  v4 = 0;
  *ppv = 0;
  while ( dword_6981F0A0[v4] != a1 )
  {
    v4 += 3;
    ++v2;
    if ( v4 >= 24 )
      return v3;
  }
  return LegacyEnumTasks((void *)dword_6981F0A4[3 * v2], dword_6981F0A8[3 * v2], ppv);
}
