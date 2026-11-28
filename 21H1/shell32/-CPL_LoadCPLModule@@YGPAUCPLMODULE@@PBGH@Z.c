/*
 * XREFs of ?CPL_LoadCPLModule@@YGPAUCPLMODULE@@PBGH@Z @ 0x698D62EE
 * Callers:
 *     ?_LoadCPLModuleAndAdd@@YGPAUCPLMODULE@@PAUControlData@@PBG@Z @ 0x698D62AA (-_LoadCPLModuleAndAdd@@YGPAUCPLMODULE@@PAUControlData@@PBG@Z.c)
 *     ?LoadAndFindApplet@@YGHPAPAUCPLMODULE@@PAPAUHICON__@@PAHPBUCPLEXECINFO@@H@Z @ 0x69A7F07F (-LoadAndFindApplet@@YGHPAPAUCPLMODULE@@PAPAUHICON__@@PAHPBUCPLEXECINFO@@H@Z.c)
 *     ?_GetPidlFromAppletId@CControlPanelFolder@@AAEJPBGPAPAU_ITEMID_CHILD@@@Z @ 0x69BAA3FA (-_GetPidlFromAppletId@CControlPanelFolder@@AAEJPBGPAPAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?_GetCplInitEvent@@YGPAXXZ @ 0x698D64E6 (-_GetCplInitEvent@@YGPAXXZ.c)
 *     ?_InitializeCPLModule@@YGHPAUCPLMODULE@@@Z @ 0x698D651F (-_InitializeCPLModule@@YGHPAUCPLMODULE@@@Z.c)
 *     ?_FindOrAddCPLModuleInList@@YGPAUCPLMODULE@@PBUMINST@@PBGHPAX2PAH@Z @ 0x698D66E4 (-_FindOrAddCPLModuleInList@@YGPAUCPLMODULE@@PBUMINST@@PBGHPAX2PAH@Z.c)
 *     ?CPL_ReleaseModuleReference@@YGXPAUCPLMODULE@@@Z @ 0x698D68E4 (-CPL_ReleaseModuleReference@@YGXPAUCPLMODULE@@@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

struct CPLMODULE *__fastcall CPL_LoadCPLModule(const WCHAR *a1, int a2)
{
  struct CPLMODULE *v3; // ebx
  char *v4; // eax
  char *v5; // edi
  char *v6; // esi
  char *v7; // edi
  void *CplInitEvent; // eax
  ULONG_PTR v10; // [esp-4h] [ebp-25Ch]
  ULONG_PTR v11; // [esp-4h] [ebp-25Ch]
  struct CPLMODULE *v12; // [esp+0h] [ebp-258h]
  int *v13; // [esp+4h] [ebp-254h]
  HMODULE hLibModule; // [esp+10h] [ebp-248h]
  DWORD CurrentProcessId; // [esp+14h] [ebp-244h]
  HANDLE hObject; // [esp+18h] [ebp-240h]
  int v18; // [esp+20h] [ebp-238h] BYREF
  ACTCTXW pActCtx; // [esp+24h] [ebp-234h] BYREF
  ULONG_PTR Cookie[66]; // [esp+44h] [ebp-214h] BYREF

  v18 = a2;
  v3 = 0;
  if ( StringCchPrintfW((unsigned __int16 *)Cookie + 2, 0x104u, L"%s.manifest", a1) < 0 )
    return v3;
  CurrentProcessId = GetCurrentProcessId();
  hObject = OpenProcess(0x100000u, 0, CurrentProcessId);
  if ( !hObject )
    return v3;
  memset(&pActCtx.wProcessorArchitecture, 0, 20);
  pActCtx.cbSize = 32;
  if ( PathFileExistsW((LPCWSTR)Cookie + 2) )
  {
    pActCtx.dwFlags = 0;
    pActCtx.lpSource = (LPCWSTR)Cookie + 2;
  }
  else
  {
    pActCtx.dwFlags = 8;
    pActCtx.lpSource = a1;
    pActCtx.lpResourceName = (LPCWSTR)123;
    v4 = (char *)CreateActCtxW(&pActCtx);
    v5 = v4;
    if ( v4 != (char *)-1 )
      goto LABEL_8;
    pActCtx.lpResourceName = (LPCWSTR)124;
    v4 = (char *)CreateActCtxW(&pActCtx);
    if ( v4 != (char *)-1 )
      goto LABEL_8;
    pActCtx.lpResourceName = (LPCWSTR)2;
  }
  v4 = (char *)CreateActCtxW(&pActCtx);
  v5 = v4;
LABEL_8:
  v6 = v5 + 1 != 0 ? v5 : 0;
  LODWORD(Cookie[0]) = 0;
  v7 = v4 + 1 != 0 ? v4 : 0;
  ActivateActCtx(v6, Cookie);
  if ( ApphelpCheckExe(a1, v18, 1, 0) )
    hLibModule = LoadLibraryW(a1);
  else
    hLibModule = 0;
  if ( LODWORD(Cookie[0]) )
  {
    LODWORD(v10) = Cookie[0];
    DeactivateActCtx(0, v10);
  }
  if ( hLibModule )
  {
    v18 = 0;
    v3 = _FindOrAddCPLModuleInList(
           (const struct MINST *)1,
           (const unsigned __int16 *)v6,
           (int)v7,
           &v18,
           (void *)HIDWORD(v10),
           v13);
    if ( v3 && v18 )
    {
      if ( !_InitializeCPLModule((struct CPLMODULE *)HIDWORD(v11)) )
      {
        CPL_ReleaseModuleReference(v12);
        v3 = 0;
      }
      CplInitEvent = _GetCplInitEvent();
      if ( CplInitEvent )
        SetEvent(CplInitEvent);
      return v3;
    }
    ActivateActCtx(v6, Cookie);
    FreeLibrary(hLibModule);
    if ( LODWORD(Cookie[0]) )
    {
      LODWORD(v11) = Cookie[0];
      DeactivateActCtx(0, v11);
    }
  }
  if ( v7 && v7 != v6 )
    ReleaseActCtx(v7);
  if ( v6 )
    ReleaseActCtx(v6);
  CloseHandle(hObject);
  return v3;
}
