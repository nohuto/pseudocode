/*
 * XREFs of ?EnsureLoaded@CControlPanelAppletList@@QEAAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z @ 0x1800F0C7C
 * Callers:
 *     ?_LoadFastData@CControlPanelDataWorkItem@@AEAAJXZ @ 0x1800F0F24 (-_LoadFastData@CControlPanelDataWorkItem@@AEAAJXZ.c)
 *     ?Init@CAppletAndTaskEnum@@QEAAJKPEBGPEAUICondition@@@Z @ 0x1803AA0F8 (-Init@CAppletAndTaskEnum@@QEAAJKPEBGPEAUICondition@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180031F34 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x180032438 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     ?Create@?$CDSA_Base@K@@QEAAHH@Z @ 0x1800533B4 (-Create@-$CDSA_Base@K@@QEAAHH@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180092BE0 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?CPL_EnumObjects@@YAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z @ 0x1800E5C24 (-CPL_EnumObjects@@YAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z.c)
 *     ?_AddAppletsToCategories@CControlPanelAppletList@@AEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@_N@Z @ 0x1800ED558 (-_AddAppletsToCategories@CControlPanelAppletList@@AEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@_N@Z.c)
 *     ?EnsureLoaded@CControlPanelItemListBase@@MEAAJXZ @ 0x1800F0E60 (-EnsureLoaded@CControlPanelItemListBase@@MEAAJXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

__int64 __fastcall CControlPanelAppletList::EnsureLoaded(
        CControlPanelItemListBase *lParam,
        unsigned int a2,
        LPVOID *a3,
        struct IEnumIDList **a4)
{
  __int64 v8; // rcx
  signed int v9; // ebx
  __int64 v10; // r8
  unsigned int v11; // edi
  BOOL v12; // eax
  _BYTE v14[16]; // [rsp+30h] [rbp-58h] BYREF

  *a3 = 0LL;
  *a4 = 0LL;
  v9 = CControlPanelItemListBase::EnsureLoaded(lParam);
  if ( v9 >= 0 && !*((_QWORD *)lParam + 4) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        v8,
        &Shell32_ControlPanel_LoadApplets_Start,
        v10,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v14);
    v11 = 0;
    while ( v9 >= 0 )
    {
      v12 = CDSA_Base<unsigned long>::Create((HDSA *)lParam + (int)v11++ + 4, 5);
      v9 = !v12 ? 0x8007000E : 0;
      if ( v11 >= 0xC )
      {
        if ( v12 )
        {
          v9 = CPL_EnumObjects(a2, a3, a4);
          if ( !v9 )
          {
            v9 = CControlPanelAppletList::_AddAppletsToCategories((LPARAM)lParam, (IShellFolder *)*a3, *a4, 0);
            if ( v9 < 0 )
            {
              SafeRelease<IUpdatableItemSet>((__int64 *)a3);
              SafeRelease<IShellView>((__int64 *)a4);
            }
          }
        }
        break;
      }
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        v8,
        &Shell32_ControlPanel_LoadApplets_Stop,
        v10,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v14);
  }
  return (unsigned int)v9;
}
