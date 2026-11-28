/*
 * XREFs of sub_1800FC050 @ 0x1800FC050
 * Callers:
 *     sub_1800FBCC0 @ 0x1800FBCC0 (sub_1800FBCC0.c)
 *     sub_1803BED34 @ 0x1803BED34 (sub_1803BED34.c)
 * Callees:
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 *     sub_180054DC0 @ 0x180054DC0 (sub_180054DC0.c)
 *     sub_18005844C @ 0x18005844C (sub_18005844C.c)
 *     sub_1800FBDA8 @ 0x1800FBDA8 (sub_1800FBDA8.c)
 *     sub_1800FD070 @ 0x1800FD070 (sub_1800FD070.c)
 *     sub_1800FE694 @ 0x1800FE694 (sub_1800FE694.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800FC050(_RTL_RUN_ONCE *Parameter)
{
  int v2; // r12d
  int i; // ebx
  _DWORD *v4; // rcx
  int v5; // eax
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rsi
  int *v9; // rbx
  int v10; // r14d
  int j; // ebp
  __int64 v12; // rax
  __int64 v13; // r13
  __int64 v14; // rcx
  LPWCH v15; // r15
  const WCHAR *k; // rsi
  __int64 v17; // rax
  LPVOID lpMem; // [rsp+20h] [rbp-48h] BYREF
  LPWCH lpszVolumePathNames; // [rsp+28h] [rbp-40h] BYREF
  DWORD cchReturnLength; // [rsp+30h] [rbp-38h] BYREF

  lpMem = 0LL;
  v2 = -2147024882;
  if ( sub_1800FBDA8(&lpMem) )
  {
    if ( Parameter )
      sub_18005844C(Parameter);
    for ( i = 0; ; ++i )
    {
      v4 = *(_DWORD **)(((__int64 (*)(void))Global_WindowsStorage_Untyped_MountPoint)() + 224);
      v5 = v4 ? *v4 : 0;
      if ( i >= v5 )
        break;
      v6 = Global_WindowsStorage_Untyped_MountPoint(v4);
      v7 = sub_180049680(*(int **)(v6 + 224), i);
      v8 = v7;
      if ( v7 )
      {
        if ( (int)sub_1800FE694(&lpMem, v7) >= 0 )
          _InterlockedIncrement((volatile signed __int32 *)(v8 + 184));
      }
    }
    if ( Parameter )
      LeaveCriticalSection((LPCRITICAL_SECTION)Parameter);
    v9 = (int *)lpMem;
    if ( lpMem )
      v10 = *(_DWORD *)lpMem;
    else
      v10 = 0;
    for ( j = 0; j < v10; ++j )
    {
      if ( *(_DWORD *)(((__int64 (*)(void))Global_WindowsStorage_Untyped_MountPoint)() + 1124) )
        break;
      v12 = sub_180049680(v9, j);
      v13 = v12;
      if ( v12 && !GetVolumePathNamesForVolumeNameW(*(LPCWSTR *)(v12 + 8), 0LL, 0, &cchReturnLength) )
      {
        if ( GetLastError() == 234 )
        {
          v2 = sub_180054DC0(v14, 64, cchReturnLength, &lpszVolumePathNames);
          if ( v2 >= 0 )
          {
            v15 = lpszVolumePathNames;
            if ( GetVolumePathNamesForVolumeNameW(
                   *(LPCWSTR *)(v13 + 8),
                   lpszVolumePathNames,
                   cchReturnLength,
                   &cchReturnLength) )
            {
              for ( k = v15; *k; k += v17 + 1 )
              {
                if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(0LL) + 1124) )
                  break;
                if ( Parameter )
                  sub_18005844C(Parameter);
                sub_1800FD070(k);
                if ( Parameter )
                  LeaveCriticalSection((LPCRITICAL_SECTION)Parameter);
                v17 = -1LL;
                do
                  ++v17;
                while ( k[v17] );
              }
            }
            LocalFree(v15);
          }
        }
        else
        {
          v2 = 1;
        }
      }
    }
    if ( v9 )
    {
      sub_180049370(v9, (unsigned int (__fastcall *)(_QWORD, __int64))sub_1800FC510, 0LL);
      v9 = 0LL;
    }
  }
  else
  {
    v9 = (int *)lpMem;
  }
  if ( v9 )
  {
    sub_180049370(v9, (unsigned int (__fastcall *)(_QWORD, __int64))SHELL32_IsGetKeyboardLayoutPresent, 0LL);
    sub_180054C10(0LL);
  }
  return (unsigned int)v2;
}
