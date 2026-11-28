/*
 * XREFs of ?_PersistCore@CPreviewMetadataInner@@IAEJXZ @ 0x69BEC770
 * Callers:
 *     ?_Persist@CPreviewMetadataInner@@IAEXXZ @ 0x69BEC73E (-_Persist@CPreviewMetadataInner@@IAEXXZ.c)
 *     ?_Remember@CSaveDialogPreviewMetadataInner@@MAEXPAVCMetadataElement@@@Z @ 0x69BECC50 (-_Remember@CSaveDialogPreviewMetadataInner@@MAEXPAVCMetadataElement@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?DUI_GetElementRootHWND@@YGJPAVElement@DirectUI@@PAPAUHWND__@@@Z @ 0x698BE92A (-DUI_GetElementRootHWND@@YGJPAVElement@DirectUI@@PAPAUHWND__@@@Z.c)
 *     ??$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z @ 0x698C2321 (--$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SHFileOperationEx@28 @ 0x69A66862 (_SHFileOperationEx@28.c)
 */

HRESULT __usercall CPreviewMetadataInner::_PersistCore@<eax>(CPreviewMetadataInner *this@<ecx>, int a2@<esi>)
{
  HRESULT v3; // ebx
  int v4; // esi
  int v5; // ebx
  void *v8; // [esp+10h] [ebp-2Ch]
  HWND hWnd; // [esp+14h] [ebp-28h] BYREF
  IUnknown *punk; // [esp+18h] [ebp-24h] BYREF
  LPITEMIDLIST ppidl; // [esp+1Ch] [ebp-20h] BYREF
  void *ppvOut; // [esp+20h] [ebp-1Ch] BYREF
  unsigned int v13; // [esp+24h] [ebp-18h] BYREF
  _BYTE v14[16]; // [esp+28h] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)PreviewPane_CommitChange_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v14);
  v3 = 0;
  if ( *((_DWORD *)this + 38) )
  {
    v4 = 0;
    if ( *((_DWORD *)this + 45) )
    {
      DUI_GetElementRootHWND((int)this, (int *)&hWnd);
      ppvOut = 0;
      IUnknown_QueryService(
        *((IUnknown **)this + 35),
        (const GUID *const)&SID_STopWindow,
        &_GUID_000214e2_0000_0000_c000_000000000046,
        &ppvOut);
      if ( ppvOut )
        (*(void (__thiscall **)(_DWORD, void *, _DWORD))(*(_DWORD *)ppvOut + 36))(
          *(_DWORD *)(*(_DWORD *)ppvOut + 36),
          ppvOut,
          0);
      EnableWindow(hWnd, 0);
      v5 = *((_DWORD *)this + 45);
      v8 = (void *)v5;
      (*(void (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v5 + 4))(*(_DWORD *)(*(_DWORD *)v5 + 4), v5, a2);
      v3 = SHFileOperationEx(6u, v5, *((_DWORD *)this + 38), 0, 64, hWnd, 0);
      if ( v3 >= 0
        && (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v8 + 28))(
             *(_DWORD *)(*(_DWORD *)v8 + 28),
             v8,
             &v13) >= 0
        && v13 > 0x64
        && IUnknown_QueryService(
             *((IUnknown **)this + 35),
             &IID_IFolderView,
             &_GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
             (void **)&punk) >= 0 )
      {
        if ( SHGetIDListFromObject(punk, &ppidl) >= 0 )
        {
          SHChangeNotify(4096, 0, ppidl, 0);
          CoTaskMemFree(ppidl);
        }
        ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
      EnableWindow(hWnd, 1);
      if ( ppvOut )
      {
        (*(void (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)ppvOut + 36))(
          *(_DWORD *)(*(_DWORD *)ppvOut + 36),
          ppvOut,
          1);
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
      }
      v4 = 1;
    }
    else if ( *((_DWORD *)this + 46) )
    {
      v3 = PSApplyPropertiesToPropertyStore(*((_DWORD *)this + 38), *((_DWORD *)this + 46));
    }
    SafeRelease<ICapabilities>((int *)this + 38);
    if ( v4 )
      SHChangeNotify(0, 0x1000u, 0, 0);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)PreviewPane_CommitChange_Stop,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v14);
  return v3;
}
