/*
 * XREFs of ?_FindOrAddCPLModuleInList@@YGPAUCPLMODULE@@PBUMINST@@PBGHPAX2PAH@Z @ 0x698D66E4
 * Callers:
 *     ?CPL_LoadCPLModule@@YGPAUCPLMODULE@@PBGH@Z @ 0x698D62EE (-CPL_LoadCPLModule@@YGPAUCPLMODULE@@PBGH@Z.c)
 *     ?CPLD_AddControlToReg@@YGHPAUControlData@@PBUMINST@@PBGHPAPAUCPLMODULE@@@Z @ 0x698D7123 (-CPLD_AddControlToReg@@YGHPAUControlData@@PBUMINST@@PBGHPAPAUCPLMODULE@@@Z.c)
 * Callees:
 *     ?_GetCplInitEvent@@YGPAXXZ @ 0x698D64E6 (-_GetCplInitEvent@@YGPAXXZ.c)
 *     ?_AddModule@@YGHPAUCPLMODULE@@@Z @ 0x698D6832 (-_AddModule@@YGHPAUCPLMODULE@@@Z.c)
 *     ?CPL_GetModuleFromIndex@@YGPAUCPLMODULE@@H@Z @ 0x698D6886 (-CPL_GetModuleFromIndex@@YGPAUCPLMODULE@@H@Z.c)
 *     ?CPL_ReleaseModuleReference@@YGXPAUCPLMODULE@@@Z @ 0x698D68E4 (-CPL_ReleaseModuleReference@@YGXPAUCPLMODULE@@@Z.c)
 *     ?_IsModuleInitialized@@YGHPBUCPLMODULE@@@Z @ 0x698D70FF (-_IsModuleInitialized@@YGHPBUCPLMODULE@@@Z.c)
 *     ?Enter@CCritSecDelayInitBase@@QAEXXZ @ 0x698FCF19 (-Enter@CCritSecDelayInitBase@@QAEXXZ.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?IsOS_OS_WOW6432@@YGHXZ @ 0x69945E1A (-IsOS_OS_WOW6432@@YGHXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

struct CPLMODULE *__userpurge _FindOrAddCPLModuleInList@<eax>(
        unsigned __int16 *a1@<edx>,
        int a2@<ecx>,
        const struct MINST *a3,
        const unsigned __int16 *a4,
        int a5,
        _DWORD *a6,
        void *a7,
        int *a8)
{
  int v8; // edi
  struct CPLMODULE *v9; // ebx
  int v10; // esi
  struct CPLMODULE *ModuleFromIndex; // eax
  char *v12; // eax
  const WCHAR *v13; // esi
  HANDLE CplInitEvent; // eax
  DWORD v16; // eax
  SIZE_T v17; // [esp-4h] [ebp-2Ch]
  struct CPLMODULE *v18; // [esp+0h] [ebp-28h]
  struct CPLMODULE *v19; // [esp+0h] [ebp-28h]
  const unsigned __int16 *v20; // [esp+4h] [ebp-24h]
  int v22; // [esp+14h] [ebp-14h]
  int v24; // [esp+1Ch] [ebp-Ch]
  struct CPLMODULE *v25; // [esp+1Ch] [ebp-Ch]
  PVOID OldValue; // [esp+20h] [ebp-8h] BYREF

  v8 = 0;
  v9 = 0;
  v22 = 0;
  v24 = 0;
  while ( 1 )
  {
    CCritSecDelayInitBase::Enter(&g_csCPLLoadedLock);
    if ( g_hacplmLoaded )
    {
      v10 = *(_DWORD *)g_hacplmLoaded - 1;
      if ( v10 >= 0 )
      {
        while ( 1 )
        {
          ModuleFromIndex = CPL_GetModuleFromIndex(SHIDWORD(v17));
          v9 = ModuleFromIndex;
          if ( ModuleFromIndex )
          {
            if ( *((_DWORD *)ModuleFromIndex + 1) == *(_DWORD *)a2
              && *((_DWORD *)ModuleFromIndex + 2) == *(_DWORD *)(a2 + 4) )
            {
LABEL_8:
              v8 = v24;
              break;
            }
            CPL_ReleaseModuleReference((struct CPLMODULE *)HIDWORD(v17));
            v9 = 0;
          }
          if ( --v10 < 0 )
            goto LABEL_8;
        }
      }
    }
    if ( !v9 && a3 )
    {
      LODWORD(v17) = 556;
      v12 = (char *)LocalAlloc(0x40u, v17);
      v25 = (struct CPLMODULE *)v12;
      if ( v12 )
      {
        *(_DWORD *)v12 = 1;
        *((_DWORD *)v12 + 1) = *(_DWORD *)a2;
        *((_DWORD *)v12 + 2) = *(_DWORD *)(a2 + 4);
        *((_DWORD *)v12 + 3) = *(_DWORD *)(a2 + 8);
        *((_DWORD *)v12 + 138) = 0;
        v13 = (const WCHAR *)(v12 + 16);
        *((_DWORD *)v12 + 136) = a4;
        *((_DWORD *)v12 + 137) = a5;
        GetModuleFileNameW(*(HMODULE *)a2, (LPWSTR)v12 + 8, 0x104u);
        if ( IsOS_OS_WOW6432() && Wow64DisableWow64FsRedirection(&OldValue) )
        {
          if ( !PathFileExistsW(v13) )
            StringCchCopyW(a1, HIDWORD(v17), v20);
          Wow64RevertWow64FsRedirection(OldValue);
        }
        if ( _AddModule((struct CPLMODULE *)HIDWORD(v17)) )
        {
          v9 = v25;
          *a6 = 1;
        }
        else
        {
          CPL_ReleaseModuleReference((struct CPLMODULE *)HIDWORD(v17));
        }
      }
      v8 = 1;
      v24 = 1;
    }
    LeaveCriticalSection(&g_csCPLLoadedLock);
    if ( !v9 )
      goto LABEL_37;
    if ( v8 || _IsModuleInitialized((const struct CPLMODULE *)HIDWORD(v17)) )
      return v9;
    CplInitEvent = _GetCplInitEvent();
    if ( CplInitEvent )
      v16 = WaitForSingleObject(CplInitEvent, 0x3E8u);
    else
      v16 = -1;
    if ( v16 )
    {
      CPL_ReleaseModuleReference(v18);
      v9 = 0;
      if ( v22 >= 5 )
      {
        v8 = 1;
        v24 = 1;
LABEL_37:
        if ( v8 )
          return v9;
      }
      else
      {
        ++v22;
      }
    }
    else
    {
      if ( _IsModuleInitialized(v18) )
        return v9;
      CPL_ReleaseModuleReference(v19);
      v9 = 0;
    }
  }
}
