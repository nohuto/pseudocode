/*
 * XREFs of ?Initialize@CExplorerBrowser@@UAGJPAUHWND__@@PAUIDataObject@@PAUtagRECT@@@Z @ 0x69AAFE70
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@CExplorerBrowser@@UAGJPAUHWND__@@PBUtagRECT@@PBUFOLDERSETTINGS@@@Z @ 0x699032F0 (-Initialize@CExplorerBrowser@@UAGJPAUHWND__@@PBUtagRECT@@PBUFOLDERSETTINGS@@@Z.c)
 *     ?FillFromObject@CExplorerBrowser@@UAGJPAUIUnknown@@W4EXPLORER_BROWSER_FILL_FLAGS@@@Z @ 0x69AAF340 (-FillFromObject@CExplorerBrowser@@UAGJPAUIUnknown@@W4EXPLORER_BROWSER_FILL_FLAGS@@@Z.c)
 */

int __stdcall CExplorerBrowser::Initialize(CExplorerBrowser *this, HWND a2, struct IDataObject *a3, struct tagRECT *a4)
{
  int result; // eax
  struct FOLDERSETTINGS v5; // [esp+4h] [ebp-8h] BYREF

  result = -2147418113;
  if ( !*((_DWORD *)this + 66) )
  {
    *((_DWORD *)this + 10) |= 0x10u;
    *((_DWORD *)this + 61) |= 1u;
    v5.ViewMode = 5;
    v5.fFlags = 458753;
    result = CExplorerBrowser::Initialize((CExplorerBrowser *)((char *)this - 88), a2, a4, &v5);
    if ( result >= 0 )
    {
      *((_DWORD *)this + 67) = 1;
      return CExplorerBrowser::FillFromObject((CExplorerBrowser *)((char *)this - 88), a3, EBF_SELECTFROMDATAOBJECT);
    }
  }
  return result;
}
