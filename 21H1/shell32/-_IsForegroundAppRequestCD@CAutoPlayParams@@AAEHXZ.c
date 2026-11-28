/*
 * XREFs of ?_IsForegroundAppRequestCD@CAutoPlayParams@@AAEHXZ @ 0x69ACDE8E
 * Callers:
 *     ?DoAutorun@CAutoPlayParams@@QAEJXZ @ 0x69ACA861 (-DoAutorun@CAutoPlayParams@@QAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _PathIsEqualOrSubFolder@8 @ 0x698DECB0 (_PathIsEqualOrSubFolder@8.c)
 *     ?Enter@CCritSecDelayInitBase@@QAEXXZ @ 0x698FCF19 (-Enter@CCritSecDelayInitBase@@QAEXXZ.c)
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x69906057 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __thiscall CAutoPlayParams::_IsForegroundAppRequestCD(LPCWSTR *this)
{
  BOOL IsEqualOrSubFolder; // ebx
  int v2; // edi
  unsigned int DriveNumberW; // eax
  unsigned int v4; // esi
  _RTL_CRITICAL_SECTION *v5; // eax
  unsigned __int16 *v6; // edx
  signed int v7; // edi
  _WORD *v8; // ecx
  _RTL_CRITICAL_SECTION *v10; // eax
  HANDLE v11; // esi
  DWORD TempPathW; // eax
  size_t v14; // [esp-4h] [ebp-430h]
  unsigned int v15; // [esp+0h] [ebp-42Ch]
  const unsigned __int16 *v16; // [esp+4h] [ebp-428h]
  LPCWSTR lpszFileName; // [esp+10h] [ebp-41Ch] BYREF
  DWORD ExitCode; // [esp+14h] [ebp-418h] BYREF
  WCHAR szVolumePathName[260]; // [esp+18h] [ebp-414h] BYREF
  WCHAR String1[260]; // [esp+220h] [ebp-20Ch] BYREF

  IsEqualOrSubFolder = 0;
  if ( (*(int (__thiscall **)(LPCWSTR))(*(_DWORD *)this[7] + 196))(this[7]) )
  {
    v2 = Global_WindowsStorage_Untyped_MountPoint() + 148;
    DriveNumberW = PathGetDriveNumberW(this[5]);
    if ( DriveNumberW <= 0x19 )
    {
      v4 = v2 + 20 * DriveNumberW;
      if ( v4 )
      {
        v5 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint();
        CCritSecDelayInitBase::Enter(v5 + 1);
        v6 = *(unsigned __int16 **)(v4 + 16);
        v7 = -2147467259;
        if ( v6 )
        {
          v8 = *(_WORD **)(v4 + 16);
          while ( *v8++ )
            ;
          v7 = _AllocStringWorker<CTLocalAllocPolicy>(v6, v8 - (v6 + 1), 1, &lpszFileName);
        }
        v10 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint();
        LeaveCriticalSection(v10 + 1);
        if ( v7 >= 0 )
        {
          v11 = OpenProcess(0x400u, 0, *(_DWORD *)(v4 + 12));
          if ( v11 )
          {
            if ( GetExitCodeProcess(v11, &ExitCode) && ExitCode == 259 )
            {
              if ( !GetVolumePathNameW(lpszFileName, szVolumePathName, 0x104u)
                || (LODWORD(v14) = 260, PathCchAddBackslash(szVolumePathName, v14) < 0)
                || StringCchCopyW(260, (char *)String1, (unsigned __int16 *)this[7] + 16, v15, v16) < 0
                || lstrcmpiW(String1, szVolumePathName) )
              {
                TempPathW = GetTempPathW(0x104u, String1);
                if ( TempPathW && TempPathW < 0x104 )
                  IsEqualOrSubFolder = PathIsEqualOrSubFolder(String1, lpszFileName);
              }
              else
              {
                IsEqualOrSubFolder = 1;
              }
            }
            CloseHandle(v11);
          }
          LocalFree((HLOCAL)lpszFileName);
        }
      }
    }
  }
  return IsEqualOrSubFolder;
}
