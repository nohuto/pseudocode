/*
 * XREFs of ?_ProgressDlgProc@CCDBurn@@AAEHPAUHWND__@@IIJ@Z @ 0x69A32436
 * Callers:
 *     ?s_ProgressDlgProc@CCDBurn@@SGHPAUHWND__@@IIJ@Z @ 0x69A35210 (-s_ProgressDlgProc@CCDBurn@@SGHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?Release@CCDBurn@@UAGKXZ @ 0x6996DD20 (-Release@CCDBurn@@UAGKXZ.c)
 *     __aulldiv @ 0x699A8070 (__aulldiv.c)
 *     ?_InitProgressPage@CCDBurn@@AAEXPAUHWND__@@@Z @ 0x69A3121B (-_InitProgressPage@CCDBurn@@AAEXPAUHWND__@@@Z.c)
 *     ?_LockCurrentDrive@CCDBurn@@AAEJHH@Z @ 0x69A31B06 (-_LockCurrentDrive@CCDBurn@@AAEJHH@Z.c)
 *     ?_PostOperation@CCDBurn@@AAEJPAUHWND__@@@Z @ 0x69A3219D (-_PostOperation@CCDBurn@@AAEJPAUHWND__@@@Z.c)
 *     ?_SetProgress@CCDBurn@@AAEXK@Z @ 0x69A336A1 (-_SetProgress@CCDBurn@@AAEXK@Z.c)
 */

int __thiscall CCDBurn::_ProgressDlgProc(
        struct CMountPoint **this,
        HWND hWnd,
        unsigned int a3,
        unsigned int a4,
        int a5)
{
  int v5; // esi
  struct CMountPoint *v7; // eax
  int v8; // ebx
  int v9; // eax
  BOOL v10; // ebx
  DWORD (__cdecl *v11)(LPVOID); // eax
  int LastError; // eax
  bool v13; // sf
  HWND Parent; // eax
  HWND v15; // eax
  _BYTE v17[12]; // [esp-4h] [ebp-14h]
  LPARAM v18; // [esp+0h] [ebp-10h]
  LPARAM v19; // [esp+0h] [ebp-10h]
  BOOL value; // [esp+Ch] [ebp-4h] BYREF

  v5 = 0;
  if ( a3 == 78 )
  {
    v9 = *(_DWORD *)(a5 + 8);
    switch ( v9 )
    {
      case -209:
        if ( this[155] )
          return v5;
        if ( _ShellMessageBoxW(g_hinst, hWnd, (LPCWSTR)0x3125, (LPCWSTR)0x3110, 0x134u) == 6 )
        {
          this[155] = (struct CMountPoint *)1;
          return v5;
        }
        SetWindowLongW(hWnd, 0, 1);
        break;
      case -207:
        CCDBurn::_LockCurrentDrive((CCDBurn *)this, 0, 0);
        CCDBurn::_PostOperation(this, hWnd);
        break;
      case -201:
        goto LABEL_26;
      case -200:
        CCDBurn::_InitProgressPage((CCDBurn *)this, hWnd);
        this[153] = (struct CMountPoint *)hWnd;
        PostMessageW(*(HWND *)a5, 0x470u, 0LL, *(LPARAM *)&v17[4]);
        v10 = 0;
        if ( PSPropertyBag_ReadBOOL((IPropertyBag *)this[152], L"Erase", &value) >= 0 )
          v10 = value;
        if ( !v10 )
          SetTimer(hWnd, 0x3E800000001uLL, 0, (TIMERPROC)v18);
        _InterlockedIncrement((volatile signed __int32 *)this + 16);
        v11 = (DWORD (__cdecl *)(LPVOID))CCDBurn::_EraseThread;
        if ( !v10 )
          v11 = (DWORD (__cdecl *)(LPVOID))CCDBurn::_BurnThread;
        if ( !SHCreateThread(v11, this, 0xCu, 0) )
        {
          LastError = GetLastError();
          v13 = LastError < 0;
          if ( LastError > 0 )
          {
            LastError = (unsigned __int16)LastError | 0x80070000;
            v13 = LastError < 0;
          }
          if ( !v13 )
            LastError = -2147467259;
          PSPropertyBag_WriteDWORD((IPropertyBag *)this[152], L"HR", LastError);
          Parent = GetParent(hWnd);
          PostMessageW(Parent, 0x470u, 0x200000000uLL, v18);
          v15 = GetParent(hWnd);
          PostMessageW(v15, 0x471u, 1uLL, v19);
          CCDBurn::Release((CCDBurn *)this);
        }
        break;
      default:
        return v5;
    }
    return 1;
  }
  if ( a3 != 275 )
    return v5;
  if ( a4 != 1 )
    return v5;
  v7 = this[169];
  v8 = 10;
  if ( (unsigned int)v7 < 0xA )
    return v5;
  if ( (unsigned int)v7 >= 0x14 )
  {
LABEL_26:
    *(_DWORD *)v17 = 1;
    KillTimer(hWnd, *(UINT_PTR *)v17);
    return v5;
  }
  if ( this[161] || this[160] )
    v8 = (unsigned __int64)(10LL * *((_QWORD *)this + 81)) / *((_QWORD *)this + 80);
  CCDBurn::_SetProgress((CCDBurn *)this, v8 + 10);
  return v5;
}
