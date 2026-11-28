/*
 * XREFs of ?s_UpdateLibraries@CPublishedItemsService@@CGKPAX@Z @ 0x69BA36C0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     ?SHCoInitialize@@YGJXZ @ 0x69913601 (-SHCoInitialize@@YGJXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _WPP_SF_@16 @ 0x69A3552A (_WPP_SF_@16.c)
 *     ?NextItem@CContainerIterator@@SGJPAUIEnumShellItems@@PAPAUIShellItem2@@@Z @ 0x69BA3447 (-NextItem@CContainerIterator@@SGJPAUIEnumShellItems@@PAPAUIShellItem2@@@Z.c)
 */

unsigned int __userpurge CPublishedItemsService::s_UpdateLibraries@<eax>(int a1@<ecx>, int a2@<esi>, void *a3)
{
  int v3; // ecx
  HRESULT v4; // edi
  void *ppv; // [esp+0h] [ebp-20h] BYREF
  void *v7; // [esp+4h] [ebp-1Ch] BYREF
  IShellItem *psiLibrary; // [esp+8h] [ebp-18h] BYREF
  _BYTE v9[16]; // [esp+Ch] [ebp-14h] BYREF

  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
    WPP_SF_(
      14,
      (int)WPP_3583af3cfb7034e73bd7198dc638b6eb_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 24),
      *((_DWORD *)WPP_GLOBAL_Control + 25));
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      a1,
      (const EVENT_DESCRIPTOR *)ShellTask_PublishedItems_UpdateLibrariesThread_Start,
      a1,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v9);
  v4 = SHCoInitialize();
  if ( v4 >= 0 )
  {
    if ( SHGetKnownFolderItem(
           &FOLDERID_UsersLibraries,
           KF_FLAG_DEFAULT,
           0,
           &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           &ppv) >= 0 )
    {
      if ( (*(int (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, GUID *, void **, int))(*(_DWORD *)ppv + 12))(
             *(_DWORD *)(*(_DWORD *)ppv + 12),
             ppv,
             0,
             &BHID_EnumItems,
             &_GUID_70629033_e363_4a28_a567_0db78006e6d7,
             &v7,
             a2) >= 0 )
      {
        while ( !CContainerIterator::NextItem((int)v7, &psiLibrary) )
        {
          SHResolveLibrary(psiLibrary);
          ((void (__thiscall *)(ULONG (__stdcall *)(IShellItem *), IShellItem *))psiLibrary->lpVtbl->Release)(
            psiLibrary->lpVtbl->Release,
            psiLibrary);
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
    if ( !v4 )
      CoUninitialize();
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v3,
      (const EVENT_DESCRIPTOR *)ShellTask_PublishedItems_UpdateLibrariesThread_Stop,
      v3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v9);
  return 0;
}
