/*
 * XREFs of ?_DeleteRecycleBinDirectory@@YGJPBG0@Z @ 0x69AE029D
 * Callers:
 *     ?_ValidateRecycleBinDirectory@@YGJPBG0H@Z @ 0x69919DBD (-_ValidateRecycleBinDirectory@@YGJPBG0H@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ___report_rangecheckfailure @ 0x6997BF4B (___report_rangecheckfailure.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?get@Shell32Instance@@QAEPAUHINSTANCE__@@XZ @ 0x69A632C1 (-get@Shell32Instance@@QAEPAUHINSTANCE__@@XZ.c)
 */

unsigned int __fastcall _DeleteRecycleBinDirectory(int a1, unsigned __int16 *a2)
{
  unsigned int v4; // esi
  HINSTANCE v5; // eax
  unsigned int v6; // ecx
  int v7; // eax
  unsigned int v9; // [esp+0h] [ebp-250h]
  const unsigned __int16 *v10; // [esp+4h] [ebp-24Ch]
  HMODULE hLibModule; // [esp+10h] [ebp-240h] BYREF
  struct _SHFILEOPSTRUCTW v12; // [esp+14h] [ebp-23Ch] BYREF
  unsigned __int16 v13[268]; // [esp+34h] [ebp-21Ch] BYREF
  int v14; // [esp+24Ch] [ebp-4h]

  v4 = -2147467259;
  if ( SHGlobalCounterIncrement(GLOBALCOUNTER_RECYCLEBINCORRUPTED) == 1 )
  {
    hLibModule = 0;
    v14 = 0;
    v5 = Shell32Instance::get(&hLibModule);
    if ( _ShellMessageBoxW(v5, 0, (LPCWSTR)0x2308, (LPCWSTR)0x2304, 0x10034u, a1) == 6
      && StringCchCopyW(260, (char *)v13, a2, v9, v10) >= 0 )
    {
      v6 = 2 * wcslen(v13) + 2;
      if ( v6 >= 0x20A )
        __report_rangecheckfailure();
      v12.hwnd = 0;
      *(unsigned __int16 *)((char *)v13 + v6) = 0;
      v12.pFrom = v13;
      v12.fFlags = 16;
      v12.wFunc = 3;
      v12.pTo = 0;
      memset(&v12.fAnyOperationsAborted, 0, 12);
      v7 = STORAGE_SHFileOperation(&v12);
      v4 = v7;
      if ( v7 > 0 )
        v4 = (unsigned __int16)v7 | 0x80070000;
    }
    v14 = 1;
    if ( hLibModule )
      FreeLibrary(hLibModule);
  }
  SHGlobalCounterDecrement(GLOBALCOUNTER_RECYCLEBINCORRUPTED);
  return v4;
}
