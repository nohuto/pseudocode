/*
 * XREFs of ?_NotifyThreadProc@CCDBurn@@CGKPAX@Z @ 0x6996D920
 * Callers:
 *     <none>
 * Callees:
 *     _FreeIDListArrayChild@8 @ 0x698FF9C8 (_FreeIDListArrayChild@8.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     ?Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x6991C544 (-Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     _SHCreateSharedMutex@12 @ 0x69922E07 (_SHCreateSharedMutex@12.c)
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x6992F410 (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ?_IsBurningNow@CCDBurn@@CGHXZ @ 0x6996DC23 (-_IsBurningNow@CCDBurn@@CGHXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_Balloon@CCDBurn@@CGJXZ @ 0x69A2C539 (-_Balloon@CCDBurn@@CGJXZ.c)
 *     ?_GetIDListForVolumeName@CCDBurn@@CGJPBGPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A30615 (-_GetIDListForVolumeName@CCDBurn@@CGJPBGPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_StagingAreaHasFiles@CCDBurn@@CGHPBG@Z @ 0x69A339BD (-_StagingAreaHasFiles@CCDBurn@@CGHPBG@Z.c)
 *     _OpenFolderIfNotAlreadyOpen@4 @ 0x69BFF20A (_OpenFolderIfNotAlreadyOpen@4.c)
 */

DWORD __userpurge CCDBurn::_NotifyThreadProc@<eax>(
        int a1@<ecx>,
        const unsigned __int16 *a2@<ebx>,
        struct _ITEMIDLIST_ABSOLUTE **a3@<edi>,
        unsigned int a4@<esi>,
        LPVOID a5)
{
  int v5; // ecx
  unsigned int v6; // esi
  char *v8; // eax
  unsigned int v9; // edi
  _WORD *v10; // ecx
  int v11; // edx
  __int16 v12; // ax
  int v13; // edx
  _WORD *v14; // eax
  int v15; // ecx
  char *v16; // eax
  int v17; // edx
  int v18; // ecx
  int v19; // esi
  __int16 v20; // bx
  _DWORD *v21; // ebx
  const unsigned __int16 *v22; // [esp-Ch] [ebp-448h]
  struct _ITEMIDLIST_ABSOLUTE **v23; // [esp-8h] [ebp-444h]
  void **v25; // [esp+0h] [ebp-43Ch]
  char *v26; // [esp+0h] [ebp-43Ch]
  HANDLE hHandle; // [esp+4h] [ebp-438h] BYREF
  void *v28; // [esp+8h] [ebp-434h] BYREF
  LPVOID pv; // [esp+Ch] [ebp-430h] BYREF
  HKEY phkResult; // [esp+10h] [ebp-42Ch] BYREF
  DWORD cSubKeys; // [esp+14h] [ebp-428h] BYREF
  _BYTE v32[16]; // [esp+18h] [ebp-424h] BYREF
  WCHAR Name[260]; // [esp+28h] [ebp-414h] BYREF
  _WORD v34[260]; // [esp+230h] [ebp-20Ch] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      a1,
      (const EVENT_DESCRIPTOR *)ShellTask_CDBurn_NotifyThread_Start,
      a1,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v32);
  if ( SHCreateSharedMutex(a1, L"CDBurnNotify", &hHandle) >= 0 )
  {
    v6 = 0;
    if ( !WaitForSingleObject(hHandle, 0) )
    {
      if ( !CCDBurn::_IsBurningNow()
        && !RegOpenKeyExW(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\Drives",
              0,
              0x20019u,
              &phkResult) )
      {
        if ( !RegQueryInfoKeyA(phkResult, 0, 0, 0, &cSubKeys, 0, 0, 0, 0, 0, 0, 0) )
        {
          pv = 0;
          if ( ULongLongToULong(4LL * cSubKeys, (unsigned int *)&v28) >= 0
            && CTCoAllocPolicy::Alloc((IMalloc *)1, 0, __PAIR64__(&pv, (unsigned int)v28), a4, v25) >= 0 )
          {
            v8 = 0;
            v28 = 0;
            v23 = a3;
            v9 = 0;
            if ( cSubKeys )
            {
              v22 = a2;
              v26 = (char *)pv;
              do
              {
                if ( RegEnumKeyW(phkResult, (DWORD)v8, Name, 0x104u) )
                  break;
                v10 = v34;
                v11 = 260;
                do
                {
                  if ( v11 == -2147483386 )
                    break;
                  v12 = *(_WORD *)((char *)v10 + (char *)L"\\\\?\\" - (char *)v34);
                  if ( !v12 )
                    break;
                  *v10++ = v12;
                  --v11;
                }
                while ( v11 );
                if ( !v11 )
                  --v10;
                *v10 = 0;
                if ( v11 && StringCchCatW(260, v34, Name, (unsigned int)v22, (const unsigned __int16 *)v23) >= 0 )
                {
                  v13 = 260;
                  v14 = v34;
                  do
                  {
                    if ( !*v14 )
                      break;
                    ++v14;
                    --v13;
                  }
                  while ( v13 );
                  v15 = v13 != 0 ? 260 - v13 : 0;
                  if ( v13 )
                  {
                    v16 = (char *)&v34[v15];
                    v17 = 260 - v15;
                    if ( v15 == 260 )
                      goto LABEL_36;
                    v18 = 2147483646;
                    v19 = (char *)L"\\" - v16;
                    do
                    {
                      if ( !v18 )
                        break;
                      v20 = *(_WORD *)&v16[v19];
                      if ( !v20 )
                        break;
                      *(_WORD *)v16 = v20;
                      v16 += 2;
                      --v18;
                      --v17;
                    }
                    while ( v17 );
                    v6 = 0;
                    if ( !v17 )
LABEL_36:
                      v16 -= 2;
                    *(_WORD *)v16 = 0;
                    if ( v17 && CCDBurn::_StagingAreaHasFiles(v22) )
                    {
                      ++v9;
                      v26 += 4;
                      CCDBurn::_GetIDListForVolumeName(v22, v23);
                    }
                  }
                }
                v8 = (char *)v28 + 1;
                v28 = v8;
              }
              while ( (unsigned int)v8 < cSubKeys );
              if ( v9 && !CCDBurn::_Balloon() )
              {
                v21 = pv;
                do
                  OpenFolderIfNotAlreadyOpen(v21[v6++]);
                while ( v6 < v9 );
              }
            }
            FreeIDListArrayChild((LPVOID *)pv, v9);
          }
        }
        RegCloseKey(phkResult);
      }
      ReleaseMutex(hHandle);
    }
    CloseHandle(hHandle);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v5,
      (const EVENT_DESCRIPTOR *)ShellTask_CDBurn_NotifyThread_Stop,
      v5,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v32);
  return 0;
}
