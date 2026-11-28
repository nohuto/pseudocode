/*
 * XREFs of ?ShowDialog@CManageLibraryDialog@@SGJPAUIShellItem@@PAUHWND__@@PBG2W4LIBRARYMANAGEDIALOGOPTIONS@@@Z @ 0x69BFCE5B
 * Callers:
 *     _SHShowManageLibraryUI@20 @ 0x69C98050 (_SHShowManageLibraryUI@20.c)
 *     ?Invoke@CLibrarySimpleRibbonCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69C98950 (-Invoke@CLibrarySimpleRibbonCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 *     ?_OnInvokeCommand@CLibraryFolderContextMenu@@MAEJIPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69C9AEE0 (-_OnInvokeCommand@CLibraryFolderContextMenu@@MAEJIPAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?DUI_ShellStyleSheet_InitThread@@YGJPAUHWND__@@@Z @ 0x698B08C9 (-DUI_ShellStyleSheet_InitThread@@YGJPAUHWND__@@@Z.c)
 *     ?InitializeDirectUI@@YGJXZ @ 0x698B09D7 (-InitializeDirectUI@@YGJXZ.c)
 *     ?UnInitializeDirectUI@@YGXXZ @ 0x698B4B1E (-UnInitializeDirectUI@@YGXXZ.c)
 *     ?DUI_ShellStyleSheet_UninitThread@@YGXXZ @ 0x698B4B57 (-DUI_ShellStyleSheet_UninitThread@@YGXXZ.c)
 *     ?Create@CManageLibraryDialog@@SGJPAUIShellItem@@PBG1W4LIBRARYMANAGEDIALOGOPTIONS@@PAPAVElement@DirectUI@@PAUHINSTANCE__@@@Z @ 0x69BFC4C3 (-Create@CManageLibraryDialog@@SGJPAUIShellItem@@PBG1W4LIBRARYMANAGEDIALOGOPTIONS@@PAPAVElement@D.c)
 *     _SHFusionDialogBoxParam@20 @ 0x69CEE02F (_SHFusionDialogBoxParam@20.c)
 */

int __userpurge CManageLibraryDialog::ShowDialog@<eax>(
        int a1@<edx>,
        struct IShellItem *a2@<ecx>,
        HINSTANCE a3@<ebx>,
        struct IShellItem *a4,
        const WCHAR *a5,
        unsigned __int16 *a6,
        const unsigned __int16 *a7,
        enum LIBRARYMANAGEDIALOGOPTIONS a8)
{
  HRESULT v8; // edi
  int inited; // esi
  DPI_AWARENESS_CONTEXT v10; // ebx
  enum LIBRARYMANAGEDIALOGOPTIONS v11; // ecx
  int v12; // eax
  struct DirectUI::Element **v14; // [esp-8h] [ebp-1Ch]
  unsigned __int16 v17[2]; // [esp+Ch] [ebp-8h] BYREF
  struct IShellItem *v18; // [esp+10h] [ebp-4h]

  v18 = a2;
  v8 = OleInitialize(0);
  inited = InitializeDirectUI();
  if ( inited >= 0 )
  {
    inited = DUI_ShellStyleSheet_InitThread();
    if ( inited >= 0 )
    {
      v10 = SetThreadDpiAwarenessContext((DPI_AWARENESS_CONTEXT)0xFFFFFFFE);
      inited = CManageLibraryDialog::Create((const WCHAR *)a4, v18, a5, a6, v17, v11, v14, a3);
      if ( inited >= 0 )
      {
        v12 = SHFusionDialogBoxParam(g_hinst, 34669, a1, CManageLibraryDialog::s_DialogProc, *(_DWORD *)v17);
        if ( v12 == 2 )
          inited = 1;
        else
          inited = v12 != 1 ? 0x80004005 : 0;
      }
      SetThreadDpiAwarenessContext(v10);
      DUI_ShellStyleSheet_UninitThread();
    }
    UnInitializeDirectUI();
  }
  if ( v8 >= 0 )
    OleUninitialize();
  return inited;
}
