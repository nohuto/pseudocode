/*
 * XREFs of ?_TerminateCPLModule@@YGXPAUCPLMODULE@@@Z @ 0x698D697B
 * Callers:
 *     ?CPL_ReleaseModuleReference@@YGXPAUCPLMODULE@@@Z @ 0x698D68E4 (-CPL_ReleaseModuleReference@@YGXPAUCPLMODULE@@@Z.c)
 * Callees:
 *     ?_TerminateControl@@YGXPBUCPLMODULE@@PAUCPLITEM@@@Z @ 0x698D5E49 (-_TerminateControl@@YGXPBUCPLMODULE@@PAUCPLITEM@@@Z.c)
 *     ?CPL_CallEntry@@YGJPBUCPLMODULE@@PAUHWND__@@IJJ@Z @ 0x698D667A (-CPL_CallEntry@@YGJPBUCPLMODULE@@PAUHWND__@@IJJ@Z.c)
 *     _DSA_DeleteAllItems@4 @ 0x69916330 (_DSA_DeleteAllItems@4.c)
 *     _DSA_Destroy@4 @ 0x69916530 (_DSA_Destroy@4.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     ?SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z @ 0x699599EB (-SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall _TerminateCPLModule(int this)
{
  int v2; // edi
  LPWSTR FileNameW; // eax
  int v4; // eax
  struct _DSA *v5; // eax
  int v6; // ebx
  PVOID ItemPtr; // eax
  ULONG_PTR v8; // [esp-4h] [ebp-14h]
  int *v9; // [esp+4h] [ebp-Ch]
  ULONG_PTR Cookie; // [esp+8h] [ebp-8h] BYREF

  v2 = 0;
  if ( *(_DWORD *)(this + 4) )
  {
    if ( *(_DWORD *)(this + 536) )
    {
      v5 = *(struct _DSA **)(this + 540);
      if ( v5 )
      {
        v6 = *(_DWORD *)v5;
        if ( *(int *)v5 > 0 )
        {
          do
          {
            ItemPtr = g_pfn_DSA_GetItemPtr(*(HDSA *)(this + 540), v2);
            _TerminateControl(this, (int)ItemPtr);
            ++v2;
          }
          while ( v2 < v6 );
          v5 = *(struct _DSA **)(this + 540);
        }
        DSA_DeleteAllItems(v5);
        DSA_Destroy(*(HDSA *)(this + 540));
        *(_DWORD *)(this + 540) = 0;
      }
      CPL_CallEntry(0, this, (const struct CPLMODULE *)7, 0, 0, SHIDWORD(v8), (int)v9);
      *(_DWORD *)(this + 536) = 0;
    }
    FileNameW = PathFindFileNameW((LPCWSTR)(this + 16));
    LODWORD(Cookie) = 0;
    if ( !FileNameW
      || !*FileNameW
      || (SHRegGetBOOLWithREGSAM((HKEY)FileNameW, 0, (const unsigned __int16 *)&Cookie, HIDWORD(v8), v9), !(_DWORD)Cookie) )
    {
      LODWORD(Cookie) = 0;
      ActivateActCtx(*(HANDLE *)(this + 544), &Cookie);
      FreeLibrary(*(HMODULE *)(this + 4));
      if ( (_DWORD)Cookie )
      {
        LODWORD(v8) = Cookie;
        DeactivateActCtx(0, v8);
      }
    }
    *(_DWORD *)(this + 4) = 0;
  }
  *(_DWORD *)(this + 8) = -1;
  v4 = *(_DWORD *)(this + 548);
  if ( v4 )
  {
    if ( v4 != *(_DWORD *)(this + 544) )
      ReleaseActCtx(*(HANDLE *)(this + 548));
    *(_DWORD *)(this + 548) = 0;
  }
  if ( *(_DWORD *)(this + 544) )
  {
    ReleaseActCtx(*(HANDLE *)(this + 544));
    *(_DWORD *)(this + 544) = 0;
  }
  if ( *(_DWORD *)(this + 12) )
  {
    CloseHandle(*(HANDLE *)(this + 12));
    *(_DWORD *)(this + 12) = 0;
  }
}
