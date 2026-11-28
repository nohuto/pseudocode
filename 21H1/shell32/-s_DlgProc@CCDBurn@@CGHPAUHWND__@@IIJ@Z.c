/*
 * XREFs of ?s_DlgProc@CCDBurn@@CGHPAUHWND__@@IIJ@Z @ 0x69A34EF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CCDBurn@@UAGKXZ @ 0x6996DD20 (-Release@CCDBurn@@UAGKXZ.c)
 *     ?ReplaceDlgIcon@@YGXPAUHWND__@@IPAUHICON__@@@Z @ 0x69A2AEF2 (-ReplaceDlgIcon@@YGXPAUHWND__@@IPAUHICON__@@@Z.c)
 *     ?_HandleApply@CCDBurn@@AAEHPAUHWND__@@@Z @ 0x69A30ED7 (-_HandleApply@CCDBurn@@AAEHPAUHWND__@@@Z.c)
 *     ?_MarkDirty@CCDBurn@@AAEXPAUHWND__@@@Z @ 0x69A31C3A (-_MarkDirty@CCDBurn@@AAEXPAUHWND__@@@Z.c)
 *     ?_RecordingPrshtInit@CCDBurn@@AAEXPAUHWND__@@@Z @ 0x69A32892 (-_RecordingPrshtInit@CCDBurn@@AAEXPAUHWND__@@@Z.c)
 *     ?_ShowRecordingGlobalSettingsDialog@CCDBurn@@AAEXPAUHWND__@@@Z @ 0x69A337BD (-_ShowRecordingGlobalSettingsDialog@CCDBurn@@AAEXPAUHWND__@@@Z.c)
 */

BOOL __stdcall CCDBurn::s_DlgProc(HWND hWnd, unsigned int a2, unsigned int a3, int a4)
{
  CCDBurn *v4; // esi
  CCDBurn *WindowLongW; // eax
  CCDBurn *v6; // ebx
  HWND Parent; // eax
  LPARAM v9; // [esp+0h] [ebp-Ch]

  if ( a2 == 272 )
  {
    v4 = *(CCDBurn **)(a4 + 28);
    SetWindowLongW(hWnd, -21, (LONG)v4);
    CCDBurn::_RecordingPrshtInit(v4, hWnd);
    return 1;
  }
  WindowLongW = (CCDBurn *)GetWindowLongW(hWnd, -21);
  v6 = WindowLongW;
  if ( a2 == 2 )
  {
    if ( WindowLongW )
    {
      ReplaceDlgIcon(0, v9, (HICON)HIDWORD(v9));
      SetWindowLongW(hWnd, -21, 0);
      CCDBurn::Release(v6);
    }
    return 1;
  }
  if ( a2 != 78 )
  {
    if ( a2 == 273 )
    {
      if ( (unsigned __int16)a3 == 14385 || (unsigned __int16)a3 == 14386 )
      {
        if ( HIWORD(a3) != 1 )
          return 1;
      }
      else if ( (unsigned __int16)a3 != 14390 )
      {
        if ( (unsigned __int16)a3 == 14392 )
          CCDBurn::_ShowRecordingGlobalSettingsDialog(WindowLongW, hWnd);
        return 1;
      }
      CCDBurn::_MarkDirty(WindowLongW, hWnd);
      return 1;
    }
    return 0;
  }
  if ( *(_DWORD *)(a4 + 8) == -202 )
  {
    if ( CCDBurn::_HandleApply(WindowLongW, hWnd) )
    {
      Parent = GetParent(hWnd);
      SendMessageW(Parent, 0x46Du, (unsigned int)hWnd, v9);
    }
    else
    {
      SetWindowLongW(hWnd, 0, 2);
    }
    return 1;
  }
  return *(_DWORD *)(a4 + 8) == -200;
}
