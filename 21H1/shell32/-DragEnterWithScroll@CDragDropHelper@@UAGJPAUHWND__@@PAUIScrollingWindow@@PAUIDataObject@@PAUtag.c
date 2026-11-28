/*
 * XREFs of ?DragEnterWithScroll@CDragDropHelper@@UAGJPAUHWND__@@PAUIScrollingWindow@@PAUIDataObject@@PAUtagPOINT@@K@Z @ 0x69A8EA90
 * Callers:
 *     ?DragEnter@CDragDropHelper@@UAGJPAUHWND__@@PAUIDataObject@@PAUtagPOINT@@K@Z @ 0x69A8EA20 (-DragEnter@CDragDropHelper@@UAGJPAUHWND__@@PAUIDataObject@@PAUtagPOINT@@K@Z.c)
 *     ?DragEnterWindowCoords@CDragDropHelper@@QAEHPAUHWND__@@UtagPOINT@@PAUIDataObject@@@Z @ 0x69A8EA3F (-DragEnterWindowCoords@CDragDropHelper@@QAEHPAUHWND__@@UtagPOINT@@PAUIDataObject@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _IDLData_InitializeClipboardFormats@0 @ 0x699481D8 (_IDLData_InitializeClipboardFormats@0.c)
 *     ?DragOver@CDragDropHelper@@UAGJPAUtagPOINT@@K@Z @ 0x69A8EBB0 (-DragOver@CDragDropHelper@@UAGJPAUtagPOINT@@K@Z.c)
 *     ?_AddInfoToWindow@CDragDropHelper@@AAEJXZ @ 0x69A8F625 (-_AddInfoToWindow@CDragDropHelper@@AAEJXZ.c)
 *     ?_CreateDragWindow@CDragDropHelper@@AAEHXZ @ 0x69A8FFC8 (-_CreateDragWindow@CDragDropHelper@@AAEHXZ.c)
 *     ?_ExtractOneTimeData@CDragDropHelper@@AAEXXZ @ 0x69A90BC4 (-_ExtractOneTimeData@CDragDropHelper@@AAEXXZ.c)
 *     ?_LoadFromDataObject@CDragDropHelper@@AAEJPAUIDataObject@@@Z @ 0x69A910D7 (-_LoadFromDataObject@CDragDropHelper@@AAEJPAUIDataObject@@@Z.c)
 *     ?_StartExtractionThread@CDragDropHelper@@AAEXXZ @ 0x69A9196D (-_StartExtractionThread@CDragDropHelper@@AAEXXZ.c)
 *     ?s_CreateInstance@CScrollingHwnd@@SGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69A91A48 (-s_CreateInstance@CScrollingHwnd@@SGJPAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CDragDropHelper::DragEnterWithScroll(
        CDragDropHelper *this,
        HWND a2,
        struct IScrollingWindow *a3,
        struct IDataObject *punk,
        struct tagPOINT *a5,
        unsigned int a6)
{
  int result; // eax
  HWND DesktopWindow; // eax
  const struct _GUID *v8; // [esp+0h] [ebp-10h]
  void **v9; // [esp+4h] [ebp-Ch]

  if ( !a5 )
    return -2147024809;
  IDLData_InitializeClipboardFormats();
  *((_DWORD *)this + 300) = 0;
  *((_DWORD *)this + 298) = 0;
  *((_DWORD *)this + 299) = 0;
  IUnknown_Set((IUnknown **)this + 24, punk);
  if ( *((_DWORD *)this + 24) )
    CDragDropHelper::_ExtractOneTimeData((CDragDropHelper *)((char *)this - 4));
  if ( *((_DWORD *)this + 12)
    || (result = CDragDropHelper::_LoadFromDataObject((CDragDropHelper *)((char *)this - 4), punk), result >= 0) )
  {
    DesktopWindow = a2;
    if ( !a2 )
      DesktopWindow = GetDesktopWindow();
    *((_DWORD *)this + 2) = DesktopWindow;
    SafeRelease<IBrowserProgressSessionProvider>((int *)this + 3);
    if ( a3 )
      result = (**(int (__thiscall ***)(_DWORD, struct IScrollingWindow *, GUID *, char *))a3)(
                 **(_DWORD **)a3,
                 a3,
                 &_GUID_bad720c2_1cfb_4c93_a340_4146d2ccc234,
                 (char *)this + 12);
    else
      result = CScrollingHwnd::s_CreateInstance((HWND)this + 3, v8, v9);
    if ( result >= 0 )
    {
      result = CDragDropHelper::_AddInfoToWindow((CDragDropHelper *)((char *)this - 4));
      if ( result >= 0 )
      {
        if ( CDragDropHelper::_CreateDragWindow((CDragDropHelper *)((char *)this - 4)) )
        {
          if ( !*((_DWORD *)this + 12) && !*((_DWORD *)this + 31) )
            CDragDropHelper::_StartExtractionThread((void **)this - 1);
          CDragDropHelper::DragOver(this, a5, 0);
          return 0;
        }
        else
        {
          return -2147467259;
        }
      }
    }
  }
  return result;
}
