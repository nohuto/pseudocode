/*
 * XREFs of ?EnsureLoaded@CControlPanelAppletList@@QAEJKPAPAUIShellFolder2@@PAPAUIEnumIDList@@@Z @ 0x698A52EC
 * Callers:
 *     ?_LoadFastData@CControlPanelDataWorkItem@@AAEJXZ @ 0x698A518B (-_LoadFastData@CControlPanelDataWorkItem@@AAEJXZ.c)
 *     ?Init@CAppletAndTaskEnum@@QAEJKPBGPAUICondition@@@Z @ 0x69B8388D (-Init@CAppletAndTaskEnum@@QAEJKPBGPAUICondition@@@Z.c)
 * Callees:
 *     ?Create@?$CDSA_Base@K@@QAEHH@Z @ 0x698A53B7 (-Create@-$CDSA_Base@K@@QAEHH@Z.c)
 *     ?EnsureLoaded@CControlPanelItemListBase@@MAEJXZ @ 0x698A53E0 (-EnsureLoaded@CControlPanelItemListBase@@MAEJXZ.c)
 *     ?CPL_EnumObjects@@YGJKPAPAUIShellFolder2@@PAPAUIEnumIDList@@@Z @ 0x698A5505 (-CPL_EnumObjects@@YGJKPAPAUIShellFolder2@@PAPAUIEnumIDList@@@Z.c)
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?_AddAppletsToCategories@CControlPanelAppletList@@AAEJPAUIShellFolder2@@PAUIEnumIDList@@_N@Z @ 0x698A9C8A (-_AddAppletsToCategories@CControlPanelAppletList@@AAEJPAUIShellFolder2@@PAUIEnumIDList@@_N@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CControlPanelAppletList::EnsureLoaded(
        CControlPanelAppletList *this,
        unsigned int a2,
        struct IShellFolder2 **a3,
        struct IEnumIDList **a4)
{
  int v4; // ecx
  int v5; // esi
  unsigned int v6; // ecx
  int v7; // esi
  struct IShellFolder2 **v9; // [esp+0h] [ebp-28h]
  struct IEnumIDList **v10; // [esp+4h] [ebp-24h]
  int v11; // [esp+Ch] [ebp-1Ch]
  _BYTE v13[16]; // [esp+14h] [ebp-14h] BYREF

  *a3 = 0;
  *a4 = 0;
  v5 = CControlPanelItemListBase::EnsureLoaded(this);
  if ( v5 >= 0 && !*((_DWORD *)this + 4) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(v4, 1, v13);
    v6 = 16;
    v11 = 16;
    while ( v5 >= 0 )
    {
      v7 = -(CDSA_Base<unsigned long>::Create(5) != 0);
      v6 = v11 + 4;
      v5 = (v7 & 0x7FF8FFF2) - 2147024882;
      v11 = v6;
      if ( v6 >= 0x40 )
      {
        if ( v5 >= 0 )
        {
          v5 = CPL_EnumObjects((unsigned int)a4, v9, v10);
          if ( !v5 )
          {
            v5 = CControlPanelAppletList::_AddAppletsToCategories(this, *a3, *a4, 0);
            if ( v5 < 0 )
            {
              SafeRelease<IBrowserProgressSessionProvider>(a3);
              SafeRelease<IFolderFilter>(a4);
            }
          }
        }
        break;
      }
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(v6, 1, v13);
  }
  return v5;
}
