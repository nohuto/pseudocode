/*
 * XREFs of LegacyEnumSpecialTasksByType @ 0x180103C60
 * Callers:
 *     ?_EnumFolderCommandsForCFD@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x1801035BC (-_EnumFolderCommandsForCFD@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?_AppendRightSideCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x180103640 (-_AppendRightSideCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 *     SHELL32_LegacyEnumSpecialTasksByType @ 0x1802CAE30 (SHELL32_LegacyEnumSpecialTasksByType.c)
 *     ?_OnGetWebViewTasks@CPublishedItemsFolderViewCB@@AEAAJKPEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z @ 0x180365EB8 (-_OnGetWebViewTasks@CPublishedItemsFolderViewCB@@AEAAJKPEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z.c)
 *     ?OnGetWebViewTasks@CFSFolderViewCB@@AEAAJKPEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z @ 0x180472BDC (-OnGetWebViewTasks@CFSFolderViewCB@@AEAAJKPEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z.c)
 * Callees:
 *     LegacyEnumTasks @ 0x180103CE0 (LegacyEnumTasks.c)
 */

__int64 __fastcall LegacyEnumSpecialTasksByType(int a1, void **a2)
{
  unsigned int v2; // eax
  _DWORD *v3; // r8
  unsigned int v4; // r9d

  v2 = 0;
  *a2 = 0LL;
  v3 = &unk_1805D3A80;
  v4 = -2147024809;
  while ( *v3 != a1 )
  {
    ++v2;
    v3 += 6;
    if ( v2 >= 8 )
      return v4;
  }
  return (unsigned int)LegacyEnumTasks(
                         *((struct _GUID ***)&unk_1805D3A80 + 3 * (int)v2 + 1),
                         *((_DWORD *)&unk_1805D3A80 + 6 * (int)v2 + 4),
                         a2);
}
