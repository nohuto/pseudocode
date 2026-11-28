/*
 * XREFs of ?SetSmallIcon@@YGHPAVCFilePropSheetPage@@PAUIAssocInfo@@H@Z @ 0x69C3F489
 * Callers:
 *     ?_UpdateOpensWithInfo@CFilePropSheetPage@@IAEJXZ @ 0x69C3F7EE (-_UpdateOpensWithInfo@CFilePropSheetPage@@IAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _Shell_GetImageLists@8 @ 0x6996C060 (_Shell_GetImageLists@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _EnableAndShowWindow@8 @ 0x69A644D2 (_EnableAndShowWindow@8.c)
 *     _ImageList_GetIcon@12 @ 0x69CEE4C9 (_ImageList_GetIcon@12.c)
 */

BOOL __userpurge SetSmallIcon@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        struct CFilePropSheetPage *a3,
        struct IAssocInfo *a4,
        int a5)
{
  HICON Icon; // edi
  HICON v6; // eax
  HWND DlgItem; // eax
  LPARAM v9; // [esp+0h] [ebp-1Ch]
  HIMAGELIST phimlSmall; // [esp+10h] [ebp-Ch] BYREF
  int i; // [esp+14h] [ebp-8h] BYREF

  Icon = 0;
  if ( a3 )
  {
    if ( a1 )
    {
      if ( (*(int (__thiscall **)(_DWORD, int, int, int *))(*(_DWORD *)a1 + 28))(
             *(_DWORD *)(*(_DWORD *)a1 + 28),
             a1,
             1,
             &i) >= 0 )
      {
        phimlSmall = 0;
        Shell_GetImageLists(0, &phimlSmall);
        if ( phimlSmall )
          Icon = ImageList_GetIcon(phimlSmall, i, 0);
      }
    }
  }
  v6 = (HICON)SendDlgItemMessageW((HWND)*(_DWORD *)(a2 + 16), 13108, 0x170u, (unsigned int)Icon, v9);
  if ( v6 )
    DestroyIcon(v6);
  DlgItem = GetDlgItem(*(HWND *)(a2 + 16), 13108);
  EnableAndShowWindow(DlgItem, Icon != 0);
  return Icon != 0;
}
