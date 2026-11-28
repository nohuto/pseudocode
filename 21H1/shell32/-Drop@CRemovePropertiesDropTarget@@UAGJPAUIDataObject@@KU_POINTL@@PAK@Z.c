/*
 * XREFs of ?Drop@CRemovePropertiesDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69B3FEC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Fire_ExplorerTelemetryFromSiteWithDataObject@@YGXPAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PAUIDataObject@@@Z @ 0x69A3E4EE (-Fire_ExplorerTelemetryFromSiteWithDataObject@@YGXPAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPL.c)
 *     _ShowRemovePropertiesDialogEx@24 @ 0x69B41D75 (_ShowRemovePropertiesDialogEx@24.c)
 *     _DataObj_GetFolderIDList@8 @ 0x69CB2DDB (_DataObj_GetFolderIDList@8.c)
 */

int __thiscall CRemovePropertiesDropTarget::Drop(
        void *ecx0,
        CRemovePropertiesDropTarget *this,
        struct IDataObject *a3,
        unsigned int a4,
        struct _POINTL a5,
        unsigned int *a6)
{
  int FolderIDList; // esi
  int v8; // [esp-Ch] [ebp-14h]
  int v9; // [esp-8h] [ebp-10h]
  int v10; // [esp-4h] [ebp-Ch]
  LPVOID pv; // [esp+4h] [ebp-4h] BYREF

  Fire_ExplorerTelemetryFromSiteWithDataObject(*((_DWORD *)this - 1), 12385, (int)ecx0, a3);
  FolderIDList = DataObj_GetFolderIDList(a3, &pv);
  if ( FolderIDList >= 0 )
  {
    FolderIDList = ShowRemovePropertiesDialogEx(a3, v8, v9, v10);
    CoTaskMemFree(pv);
  }
  return FolderIDList;
}
