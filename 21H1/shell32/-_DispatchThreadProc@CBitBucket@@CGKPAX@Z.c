/*
 * XREFs of ?_DispatchThreadProc@CBitBucket@@CGKPAX@Z @ 0x69AF4850
 * Callers:
 *     ?_LaunchThread@CBitBucket@@AAEJPAUHWND__@@PAUIDataObject@@IPBUDFMICS@@@Z @ 0x69AF553B (-_LaunchThread@CBitBucket@@AAEJPAUHWND__@@PAUIDataObject@@IPBUDFMICS@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Release@CBitBucket@@UAGKXZ @ 0x698FA380 (-Release@CBitBucket@@UAGKXZ.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_DropThreadInit@CBitBucket@@CGKPAUBBTHREADDATA@@@Z @ 0x69AF493D (-_DropThreadInit@CBitBucket@@CGKPAUBBTHREADDATA@@@Z.c)
 *     ?_FileProperties@CBitBucket@@AAEXPAUIDataObject@@@Z @ 0x69AF4E5C (-_FileProperties@CBitBucket@@AAEXPAUIDataObject@@@Z.c)
 *     ?_PermanentDeleteFileList@CBitBucket@@AAEXPAUHWND__@@PAUIDataObject@@@Z @ 0x69AF5964 (-_PermanentDeleteFileList@CBitBucket@@AAEXPAUHWND__@@PAUIDataObject@@@Z.c)
 *     ?_RestoreFileList@CBitBucket@@AAEXPAUHWND__@@PAUIDataObject@@@Z @ 0x69AF5B34 (-_RestoreFileList@CBitBucket@@AAEXPAUHWND__@@PAUIDataObject@@@Z.c)
 */

DWORD __thiscall CBitBucket::_DispatchThreadProc(void *this, LPVOID hMem)
{
  int v2; // ecx
  int v3; // ecx
  struct BBTHREADDATA *v5; // [esp+0h] [ebp-20h]
  _BYTE v6[20]; // [esp+8h] [ebp-18h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)ShellTask_BitBucket_DispatchThread_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v6);
  if ( *((_DWORD *)hMem + 3) )
  {
    CoGetInterfaceAndReleaseStream(
      *((LPSTREAM *)hMem + 3),
      &_GUID_0000010e_0000_0000_c000_000000000046,
      (LPVOID *)hMem + 2);
    *((_DWORD *)hMem + 3) = 0;
  }
  if ( *((_DWORD *)hMem + 2) )
  {
    v2 = *((_DWORD *)hMem + 4);
    switch ( v2 )
    {
      case 139:
        CBitBucket::_RestoreFileList(*(CBitBucket **)hMem, *((HWND *)hMem + 1), *((struct IDataObject **)hMem + 2));
        break;
      case -5:
        CBitBucket::_FileProperties((CBitBucket *)0xFFFFFFFB, *((struct IDataObject **)hMem + 2));
        break;
      case -2:
        CBitBucket::_DropThreadInit(v5);
        break;
      case -1:
        CBitBucket::_PermanentDeleteFileList(
          *(CBitBucket **)hMem,
          *((HWND *)hMem + 1),
          *((struct IDataObject **)hMem + 2));
        break;
    }
    (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)hMem + 2) + 8))(
      *(_DWORD *)(**((_DWORD **)hMem + 2) + 8),
      *((_DWORD *)hMem + 2));
  }
  CBitBucket::Release(*(CBitBucket **)hMem);
  LocalFree(hMem);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v3,
      (const EVENT_DESCRIPTOR *)ShellTask_BitBucket_DispatchThread_Stop,
      v3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v6);
  return 0;
}
