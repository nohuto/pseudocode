/*
 * XREFs of ?_OnDelayedSQMViewStateChange@CDefView@@AAEJXZ @ 0x6996C0BC
 * Callers:
 *     ?WndProc@CDefView@@AAEJPAUHWND__@@IIJ@Z @ 0x6993087E (-WndProc@CDefView@@AAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?IListControl_GetItemCount@@YGIPAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z @ 0x69949437 (-IListControl_GetItemCount@@YGIPAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z.c)
 *     ?IViewSettings_GetLogicalViewMode@@YG?AW4FOLDERLOGICALVIEWMODE@@PAUIViewSettings@@@Z @ 0x69951F17 (-IViewSettings_GetLogicalViewMode@@YG-AW4FOLDERLOGICALVIEWMODE@@PAUIViewSettings@@@Z.c)
 *     ?IViewSettings_GetLogicalImageSize@@YGIPAUIViewSettings@@@Z @ 0x69952006 (-IViewSettings_GetLogicalImageSize@@YGIPAUIViewSettings@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetSQMFolderClass@CDefView@@AAEKU_GUID@@@Z @ 0x69A4D06A (-_GetSQMFolderClass@CDefView@@AAEKU_GUID@@@Z.c)
 *     ?_GetSQMFolderHash@CDefView@@AAEKXZ @ 0x69A4D0C0 (-_GetSQMFolderHash@CDefView@@AAEKXZ.c)
 */

int __thiscall CDefView::_OnDelayedSQMViewStateChange(CDefView *this)
{
  CDefView *v3; // ecx
  unsigned int SQMFolderHash; // eax
  void *v5; // ecx
  unsigned int LogicalImageSize; // eax
  int v7; // ecx
  int ItemCount; // eax
  int v9; // ecx
  int v10; // ecx
  _DWORD v11[16]; // [esp+Ch] [ebp-44h] BYREF

  if ( *((_DWORD *)this + 176) && EtwEventEnabled(Microsoft_Windows_Shell_Core_Provider_Context, &ViewControl_SQMStream) )
  {
    *((_DWORD *)this + 178) = IViewSettings_GetLogicalViewMode(*((void **)this + 211));
    *((_DWORD *)this + 179) = CDefView::_GetSQMFolderClass(v3, *(struct _GUID *)((char *)this + 220));
    SQMFolderHash = CDefView::_GetSQMFolderHash(this);
    v5 = (void *)*((_DWORD *)this + 211);
    *((_DWORD *)this + 180) = SQMFolderHash;
    LogicalImageSize = IViewSettings_GetLogicalImageSize(v5);
    v7 = *((_DWORD *)this + 195);
    *((_DWORD *)this + 182) = LogicalImageSize;
    ItemCount = IListControl_GetItemCount(v7, 0);
    v9 = *((_DWORD *)this + 176);
    v11[7] = *((_DWORD *)this + 179);
    v11[9] = *((_DWORD *)this + 180);
    v11[11] = *((_DWORD *)this + 181);
    v11[13] = *((_DWORD *)this + 182);
    v11[1] = v9;
    v11[3] = *((_DWORD *)this + 177);
    v10 = *((_DWORD *)this + 178);
    *((_DWORD *)this + 183) = ItemCount;
    v11[0] = 1;
    v11[2] = 1;
    v11[5] = v10;
    v11[4] = 1;
    v11[6] = 1;
    v11[8] = 1;
    v11[10] = 1;
    v11[12] = 1;
    v11[15] = ItemCount;
    v11[14] = 1;
    WinSqmAddToStream(0, 2963, 8, v11);
    *((_DWORD *)this + 176) = 0;
  }
  return 0;
}
