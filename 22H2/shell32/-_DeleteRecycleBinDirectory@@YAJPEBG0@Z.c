/*
 * XREFs of ?_DeleteRecycleBinDirectory@@YAJPEBG0@Z @ 0x1802DAA54
 * Callers:
 *     ?_ValidateRecycleBinDirectory@@YAJPEBG0H@Z @ 0x180094264 (-_ValidateRecycleBinDirectory@@YAJPEBG0H@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180082360 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x180113F38 (__report_rangecheckfailure.c)
 *     ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ @ 0x1802390C0 (-get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _DeleteRecycleBinDirectory(const unsigned __int16 *a1, char *a2)
{
  unsigned int v4; // ebx
  HINSTANCE v5; // rax
  __int64 v6; // rax
  unsigned __int64 v7; // rax
  int v8; // eax
  HMODULE hLibModule; // [rsp+30h] [rbp-D0h] BYREF
  struct _SHFILEOPSTRUCTW v11; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 v12[264]; // [rsp+70h] [rbp-90h] BYREF

  v4 = -2147467259;
  if ( SHGlobalCounterIncrement(GLOBALCOUNTER_RECYCLEBINCORRUPTED) == 1 )
  {
    hLibModule = 0LL;
    v5 = Shell32Instance::get(&hLibModule);
    if ( ShellMessageBoxW(v5, 0LL, (LPCWSTR)0x2308, (LPCWSTR)0x2304, 0x10034u, a1) == 6
      && (int)StringCchCopyW((char *)v12, 260LL, a2) >= 0 )
    {
      v6 = -1LL;
      do
        ++v6;
      while ( v12[v6] );
      v7 = 2 * v6 + 2;
      if ( v7 >= 0x20A )
        _report_rangecheckfailure();
      *(unsigned __int16 *)((char *)v12 + v7) = 0;
      v11.hwnd = 0LL;
      v11.wFunc = 3;
      v11.pFrom = v12;
      v11.pTo = 0LL;
      v11.fFlags = 16;
      memset(&v11.fAnyOperationsAborted, 0, 20);
      v8 = STORAGE_SHFileOperation(&v11);
      v4 = v8;
      if ( v8 > 0 )
        v4 = (unsigned __int16)v8 | 0x80070000;
    }
    if ( hLibModule )
      FreeLibrary(hLibModule);
  }
  SHGlobalCounterDecrement(GLOBALCOUNTER_RECYCLEBINCORRUPTED);
  return v4;
}
