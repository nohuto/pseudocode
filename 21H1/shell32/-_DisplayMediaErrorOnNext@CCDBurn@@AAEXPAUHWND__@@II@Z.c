/*
 * XREFs of ?_DisplayMediaErrorOnNext@CCDBurn@@AAEXPAUHWND__@@II@Z @ 0x69A2DB0A
 * Callers:
 *     ?_WaitForMediaDlgProc@CCDBurn@@AAEHPAUHWND__@@IIJ@Z @ 0x69A34962 (-_WaitForMediaDlgProc@CCDBurn@@AAEHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     _ShellConstructMessageStringW @ 0x698BEC27 (_ShellConstructMessageStringW.c)
 *     ??$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z @ 0x698DD6D3 (--$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetDrivePathForDisplay@@YGJHPAGI@Z @ 0x69A29B04 (-GetDrivePathForDisplay@@YGJHPAGI@Z.c)
 *     ?_GetDriveIndexForVolumeName@CCDBurn@@CGJPBGPAH@Z @ 0x69A300AD (-_GetDriveIndexForVolumeName@CCDBurn@@CGJPBGPAH@Z.c)
 */

void __userpurge CCDBurn::_DisplayMediaErrorOnNext(
        CCDBurn *this@<ecx>,
        int a2@<edi>,
        HWND hDlg,
        unsigned int a4,
        unsigned int a5)
{
  int v5; // ecx
  const WCHAR *v6; // eax
  WCHAR *v7; // edi
  const unsigned __int16 *v8; // [esp+0h] [ebp-20h]
  unsigned __int16 *v9; // [esp+0h] [ebp-20h]
  int *v10; // [esp+4h] [ebp-1Ch]
  unsigned int v11; // [esp+4h] [ebp-1Ch]
  int v12; // [esp+Ch] [ebp-14h]
  LPCWSTR lpString; // [esp+10h] [ebp-10h] BYREF
  WCHAR v14[4]; // [esp+14h] [ebp-Ch] BYREF

  if ( TResourceStringAllocCopyEx<unsigned short *>(
         g_hinst,
         a2,
         (int)this,
         ResourceStringAllocCopyExLocalAlloc,
         (int)this,
         (void **)&lpString) < 0 )
  {
    SetDlgItemTextW(hDlg, 14680, &pszSubIdList);
    SetDlgItemTextW(hDlg, 14684, &pszSubIdList);
  }
  else
  {
    SetDlgItemTextW(hDlg, 14680, lpString);
    SetDlgItemTextW(hDlg, 14684, &pszSubIdList);
    if ( a5 )
    {
      if ( CCDBurn::_GetDriveIndexForVolumeName(v8, v10) >= 0 && GetDrivePathForDisplay(v14, v12, v5, v9, v11) >= 0 )
      {
        v6 = (const WCHAR *)ShellConstructMessageStringW((int)g_hinst, (unsigned __int16)a5, v14);
        v7 = (WCHAR *)v6;
        if ( v6 )
        {
          SetDlgItemTextW(hDlg, 14684, v6);
          LocalFree(v7);
        }
      }
    }
    LocalFree((HLOCAL)lpString);
  }
  SetWindowLongW(hDlg, 0, -1);
}
