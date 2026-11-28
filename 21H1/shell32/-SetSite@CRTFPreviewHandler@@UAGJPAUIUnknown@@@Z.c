/*
 * XREFs of ?SetSite@CRTFPreviewHandler@@UAGJPAUIUnknown@@@Z @ 0x69B2E220
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CRTFPreviewHandler::SetSite(CRTFPreviewHandler *this, IUnknown *punk)
{
  _DWORD **v2; // ecx

  IUnknown_Set((IUnknown **)this + 12, punk);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 14);
  v2 = (_DWORD **)*((_DWORD *)this + 12);
  if ( v2 )
    ((void (__thiscall *)(_DWORD, _DWORD **, GUID *, char *))**v2)(
      **v2,
      v2,
      &_GUID_fec87aaf_35f9_447a_adb7_20234491401a,
      (char *)this + 56);
  return 0;
}
