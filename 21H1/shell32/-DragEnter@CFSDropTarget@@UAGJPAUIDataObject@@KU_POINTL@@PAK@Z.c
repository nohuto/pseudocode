/*
 * XREFs of ?DragEnter@CFSDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69C07A90
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsExplorerSharedPCMode@@YG_NXZ @ 0x698AFE57 (-IsExplorerSharedPCMode@@YG_NXZ.c)
 *     _HDXA_DeleteAll@4 @ 0x698FF974 (_HDXA_DeleteAll@4.c)
 *     _DSA_Destroy@4 @ 0x69916530 (_DSA_Destroy@4.c)
 *     _DSA_Create@8 @ 0x699165C0 (_DSA_Create@8.c)
 *     _IDLData_InitializeClipboardFormats@0 @ 0x699481D8 (_IDLData_InitializeClipboardFormats@0.c)
 *     ?SHLoadPopupMenu@@YGPAUHMENU__@@PAUHINSTANCE__@@I@Z @ 0x6994AE22 (-SHLoadPopupMenu@@YGPAUHMENU__@@PAUHINSTANCE__@@I@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _HDXA_GetDefaultVerbHandler@16 @ 0x69A787EA (_HDXA_GetDefaultVerbHandler@16.c)
 *     ?IsFolderTargetKnownFolderAndReadOnly@@YG_NPAUIShellFolder@@@Z @ 0x69C0835D (-IsFolderTargetKnownFolderAndReadOnly@@YG_NPAUIShellFolder@@@Z.c)
 *     ?_AddDescriptionToDataObject@CFSDropTarget@@AAEXK@Z @ 0x69C089B8 (-_AddDescriptionToDataObject@CFSDropTarget@@AAEXK@Z.c)
 *     ?_CanMoveCopyHIDA@CFSDropTarget@@AAEHPAUIDataObject@@PAUIShellFolder@@@Z @ 0x69C08CF1 (-_CanMoveCopyHIDA@CFSDropTarget@@AAEHPAUIDataObject@@PAUIShellFolder@@@Z.c)
 *     ?_DetermineEffects@CFSDropTarget@@AAEKKPAKPAUHMENU__@@@Z @ 0x69C0922C (-_DetermineEffects@CFSDropTarget@@AAEKKPAKPAUHMENU__@@@Z.c)
 *     ?_GetAllowedHIDAEffects@CFSDropTarget@@AAEKPAUIDataObject@@@Z @ 0x69C0A0C2 (-_GetAllowedHIDAEffects@CFSDropTarget@@AAEKPAUIDataObject@@@Z.c)
 *     ?_PopulateDragDropMenu@CFSDropTarget@@AAEJPAUHMENU__@@PAU_DSA@@H@Z @ 0x69C0AEF0 (-_PopulateDragDropMenu@CFSDropTarget@@AAEJPAUHMENU__@@PAU_DSA@@H@Z.c)
 *     _GetClipFormatFlags@12 @ 0x69C0B729 (_GetClipFormatFlags@12.c)
 */

int __stdcall CFSDropTarget::DragEnter(
        CFSDropTarget *this,
        struct IDataObject *a2,
        unsigned int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  void *v6; // ecx
  CFSDropTarget *v7; // ecx
  int v8; // eax
  CFSDropTarget *v9; // esi
  unsigned int v10; // eax
  HINSTANCE v11; // ecx
  HMENU v12; // edi
  struct _DSA *v13; // eax
  struct _DSA *v14; // esi
  UINT MenuDefaultItem; // eax
  bool v16; // sf
  void *v17; // eax
  struct IShellFolder *v18; // [esp-4h] [ebp-64h]
  struct IShellFolder *v19; // [esp+0h] [ebp-60h]
  struct _DSA *v20; // [esp+10h] [ebp-50h]
  _DWORD v21[16]; // [esp+18h] [ebp-48h] BYREF
  void *v22; // [esp+58h] [ebp-8h] BYREF

  if ( *((_BYTE *)this + 92) )
    return -2147418113;
  IDLData_InitializeClipboardFormats();
  if ( IsExplorerSharedPCMode(v6) && IsFolderTargetKnownFolderAndReadOnly(v19) )
    v8 = 7;
  else
    v8 = 0;
  v18 = (struct IShellFolder *)*((_DWORD *)this + 3);
  *((_DWORD *)this + 12) = v8;
  *((_DWORD *)this + 20) = CFSDropTarget::_CanMoveCopyHIDA(v7, a2, v18);
  *((_DWORD *)this + 21) = CFSDropTarget::_GetAllowedHIDAEffects((CFSDropTarget *)((char *)this - 8), a2);
  *((_DWORD *)this + 5) = a3;
  IUnknown_Set((IUnknown **)this + 6, a2);
  GetClipFormatFlags(*((void **)this + 6), (int)this + 40);
  v9 = (CFSDropTarget *)((char *)this - 8);
  *((_DWORD *)this + 8) = *a5;
  v10 = CFSDropTarget::_DetermineEffects((CFSDropTarget *)((char *)this - 8), a3, a5, 0);
  v11 = g_hinst;
  *((_DWORD *)this + 7) = v10;
  *a5 = v10;
  v12 = SHLoadPopupMenu(v11, 0xC4u);
  if ( v12 )
  {
    v13 = DSA_Create(36, 4);
    v14 = v13;
    v20 = v13;
    if ( v13 )
    {
      if ( CFSDropTarget::_PopulateDragDropMenu((CFSDropTarget *)((char *)this - 8), v12, v13, 1) >= 0 )
      {
        MenuDefaultItem = GetMenuDefaultItem(v12, 0, 0);
        if ( MenuDefaultItem != -1 )
        {
          v21[2] = *((_DWORD *)this + 4);
          v21[3] = (unsigned __int16)(MenuDefaultItem - 4096);
          v21[1] = 0;
          v21[4] = 0;
          v21[5] = 0;
          v21[0] = 64;
          v21[6] = 1;
          memset(&v21[7], 0, 0x24u);
          if ( HDXA_GetDefaultVerbHandler(v14, (int)v21, 0, &v22) >= 0 )
          {
            v16 = (*(int (__thiscall **)(_DWORD, void *, _DWORD))(*(_DWORD *)v22 + 16))(
                    *(_DWORD *)(*(_DWORD *)v22 + 16),
                    v22,
                    *((_DWORD *)this + 6)) < 0;
            v17 = v22;
            *((_DWORD *)this + 22) = !v16;
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v17 + 8))(*(_DWORD *)(*(_DWORD *)v17 + 8), v17);
            v14 = v20;
          }
        }
      }
      HDXA_DeleteAll(v14);
      DSA_Destroy(v14);
    }
    DestroyMenu(v12);
    v9 = (CFSDropTarget *)((char *)this - 8);
  }
  if ( !*((_DWORD *)this + 22) )
    CFSDropTarget::_AddDescriptionToDataObject(v9, *a5);
  return 0;
}
