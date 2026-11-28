/*
 * XREFs of ?FileSysChange@@YGXPAUHWND__@@PAVCFormatEngine@@@Z @ 0x69A68C76
 * Callers:
 *     ?FormatDlgProc@@YGHPAUHWND__@@IIJ@Z @ 0x69A68F80 (-FormatDlgProc@@YGHPAUHWND__@@IIJ@Z.c)
 *     ?InitializeFormatDlg@@YGJPAVCFormatEngine@@H@Z @ 0x69A69B4B (-InitializeFormatDlg@@YGJPAVCFormatEngine@@H@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ___report_rangecheckfailure @ 0x6997BF4B (___report_rangecheckfailure.c)
 *     ?AddComboStringAndData@@YGHPAUHWND__@@PBGK@Z @ 0x69A6805E (-AddComboStringAndData@@YGHPAUHWND__@@PBGK@Z.c)
 *     ?GetCurrentEntry@@YGPAUFORMATINFO@@PAUHWND__@@PAVCFormatEngine@@@Z @ 0x69A69507 (-GetCurrentEntry@@YGPAUFORMATINFO@@PAUHWND__@@PAVCFormatEngine@@@Z.c)
 *     ?GetMaxVolumeLabelLength@@YGIPBG@Z @ 0x69A6954A (-GetMaxVolumeLabelLength@@YGIPBG@Z.c)
 *     _SHFormatMessageArgAlloc @ 0x69CC17A9 (_SHFormatMessageArgAlloc.c)
 */

void __usercall FileSysChange(struct CFormatEngine *a1@<edx>, int a2@<ebx>, const unsigned __int16 *a3@<esi>)
{
  struct CFormatEngine *v3; // edi
  unsigned int MaxVolumeLabelLength; // eax
  unsigned int v5; // esi
  unsigned int v6; // esi
  HWND DlgItem; // eax
  unsigned int v8; // ebx
  LRESULT v9; // rax
  HWND *v10; // esi
  HWND *v11; // edi
  WCHAR *v12; // ecx
  int v13; // esi
  HWND v14; // eax
  LPARAM v15; // [esp-8h] [ebp-3A4h]
  const unsigned __int16 *v16; // [esp-8h] [ebp-3A4h]
  LPARAM v17; // [esp-8h] [ebp-3A4h]
  LPARAM v18; // [esp-8h] [ebp-3A4h]
  unsigned int v19; // [esp-4h] [ebp-3A0h]
  HWND v20; // [esp+0h] [ebp-39Ch]
  struct CFormatEngine *v21; // [esp+4h] [ebp-398h]
  HWND hWnd; // [esp+8h] [ebp-394h]
  HLOCAL hMem; // [esp+Ch] [ebp-390h] BYREF
  WCHAR String[260]; // [esp+10h] [ebp-38Ch] BYREF
  WCHAR v25[64]; // [esp+218h] [ebp-184h] BYREF
  WCHAR Buffer[64]; // [esp+298h] [ebp-104h] BYREF
  WCHAR v27[64]; // [esp+318h] [ebp-84h] BYREF

  v3 = a1;
  hMem = GetCurrentEntry(v20, a1);
  if ( hMem )
  {
    HIDWORD(v15) = a2;
    MaxVolumeLabelLength = GetMaxVolumeLabelLength(a3);
    v5 = MaxVolumeLabelLength;
    if ( MaxVolumeLabelLength )
      SendDlgItemMessageW(*((HWND *)v3 + 15), 28679, 0xC5u, MaxVolumeLabelLength, v15);
    if ( *((_WORD *)v3 + 50) )
    {
      StringCchCopyW(260, (char *)String, (unsigned __int16 *)v3 + 50, v15, (const unsigned __int16 *)HIDWORD(v15));
      if ( v5 )
      {
        v6 = v5;
        if ( v6 >= 260 )
          __report_rangecheckfailure();
        String[v6] = 0;
      }
      DlgItem = GetDlgItem(*((HWND *)v3 + 15), 28679);
      SetWindowTextW(DlgItem, String);
    }
    hWnd = GetDlgItem(*((HWND *)v3 + 15), 28680);
    SendMessageW(hWnd, 0x14Bu, 0LL, v15);
    LoadStringW(g_hinst, 0x703Du, Buffer, 64);
    LoadStringW(g_hinst, 0x703Eu, v25, 64);
    LoadStringW(g_hinst, 0x703Cu, v27, 64);
    v8 = AddComboStringAndData((int)v27, hWnd, 0, v16, v19);
    v9 = SendMessageW(hWnd, 0x14Eu, 0LL, v17);
    v10 = (HWND *)((char *)hMem + 8);
    if ( v8 != -1 )
    {
      v11 = (HWND *)hMem;
      do
      {
        LODWORD(v9) = *v10;
        if ( !*v10 )
          break;
        v12 = Buffer;
        if ( (unsigned int)v9 > 0x2000 )
        {
          v12 = v25;
          LODWORD(v9) = (unsigned int)v9 >> 10;
        }
        if ( SHFormatMessageArgAlloc(__PAIR64__(HIDWORD(v9), (unsigned int)v12), 1024, v12, 0, 0, (LPWSTR)&hMem, v9) >= 0 )
        {
          v8 = AddComboStringAndData((int)hMem, hWnd, *v10, (const unsigned __int16 *)v18, HIDWORD(v18));
          if ( v8 != -1 && *v10 == v11[1] )
            SendMessageW(hWnd, 0x14Eu, v8, v18);
          LocalFree(hMem);
        }
        ++v10;
      }
      while ( v8 != -1 );
      v3 = v21;
    }
    CheckDlgButton(*((HWND *)v3 + 15), 28674, *((_DWORD *)v3 + 198));
    v13 = *((_DWORD *)v3 + 198);
    v14 = GetDlgItem(*((HWND *)v3 + 15), 28674);
    EnableWindow(v14, v13);
  }
}
