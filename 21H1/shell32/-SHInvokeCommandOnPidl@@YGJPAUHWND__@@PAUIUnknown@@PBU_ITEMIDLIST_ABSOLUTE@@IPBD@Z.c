/*
 * XREFs of ?SHInvokeCommandOnPidl@@YGJPAUHWND__@@PAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@IPBD@Z @ 0x69A2B0B4
 * Callers:
 *     ?_WaitForMediaDlgProc@CCDBurn@@AAEHPAUHWND__@@IIJ@Z @ 0x69A34962 (-_WaitForMediaDlgProc@CCDBurn@@AAEHPAUHWND__@@IIJ@Z.c)
 *     ?_OnCompatibilityFiles@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A9E2C0 (-_OnCompatibilityFiles@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 *     ?_FilePropDlgProc@CBitBucket@@CGHPAUHWND__@@IIJ@Z @ 0x69AF4A90 (-_FilePropDlgProc@CBitBucket@@CGHPAUHWND__@@IIJ@Z.c)
 *     ?_OnEmptyRecycleBin@CBitBucketViewCB@@SGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69AF5620 (-_OnEmptyRecycleBin@CBitBucketViewCB@@SGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 *     ?_OnCDBurn@CCDBurnFolderViewCB@@SGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69B5F090 (-_OnCDBurn@CCDBurnFolderViewCB@@SGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 *     ?_OnCDClearStaging@CCDBurnFolderViewCB@@SGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69B5F0D0 (-_OnCDClearStaging@CCDBurnFolderViewCB@@SGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 *     ?_OnCDErase@CCDBurnFolderViewCB@@SGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69B5F110 (-_OnCDErase@CCDBurnFolderViewCB@@SGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 *     ?_HandleChangeNotify@CInsertDiscDialog@@AAEIIJ@Z @ 0x69BFF4EE (-_HandleChangeNotify@CInsertDiscDialog@@AAEIIJ@Z.c)
 *     ?_OnDialogCreated@CInsertDiscDialog@@AAEJPAUHWND__@@@Z @ 0x69BFF6EA (-_OnDialogCreated@CInsertDiscDialog@@AAEJPAUHWND__@@@Z.c)
 *     ?_OnCloseUDFSession@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69C60830 (-_OnCloseUDFSession@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 *     ?_OnEject@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69C60850 (-_OnEject@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHBindToFolderIDListParentEx@24 @ 0x6993AF60 (_SHBindToFolderIDListParentEx@24.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_InvokeCommandOnChildIDs@@YGJPAUHWND__@@PAUIUnknown@@PAUIShellFolder@@PBQBU_ITEMID_CHILD@@IIIPBDPBG@Z @ 0x69A315D3 (-_InvokeCommandOnChildIDs@@YGJPAUHWND__@@PAUIUnknown@@PAUIShellFolder@@PBQBU_ITEMID_CHILD@@IIIPB.c)
 */

HRESULT __stdcall SHInvokeCommandOnPidl(
        const ITEMIDLIST *pidl,
        struct IUnknown *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        unsigned int a4,
        const char *a5)
{
  unsigned int v5; // ecx
  HRESULT v6; // edi
  const char *v8; // [esp+0h] [ebp-1Ch]
  const unsigned __int16 *v9; // [esp+4h] [ebp-18h]
  LPCITEMIDLIST ppidlLast; // [esp+10h] [ebp-Ch] BYREF
  void *ppv; // [esp+14h] [ebp-8h] BYREF

  v6 = SHBindToFolderIDListParentEx(0, pidl, 0, &_GUID_000214e6_0000_0000_c000_000000000046, &ppv, &ppidlLast);
  if ( v6 >= 0 )
  {
    v6 = _InvokeCommandOnChildIDs(
           (HWND)ppv,
           (struct IUnknown *)&ppidlLast,
           (struct IShellFolder *)1,
           0,
           v5,
           (unsigned int)a3,
           v5,
           v8,
           v9);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v6;
}
