/*
 * XREFs of ?StartListeningForTargetWindowMoved@GamingOverlayExperienceManager@@UAGJ_K@Z @ 0x10274B80
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?GetParentIfCoreWindow@GamingOverlayExperienceManager@@AAEPAUHWND__@@PAU2@@Z @ 0x1026FB6F (-GetParentIfCoreWindow@GamingOverlayExperienceManager@@AAEPAUHWND__@@PAU2@@Z.c)
 */

int __stdcall GamingOverlayExperienceManager::StartListeningForTargetWindowMoved(
        GamingOverlayExperienceManager *this,
        unsigned __int64 a2)
{
  GamingOverlayExperienceManager *v2; // ecx
  int LastError; // esi
  HWND ParentIfCoreWindow; // eax
  LPARAM v6; // [esp+0h] [ebp-14h]
  void *v7; // [esp+0h] [ebp-14h]
  unsigned int v8; // [esp+4h] [ebp-10h]
  const char *v9; // [esp+8h] [ebp-Ch]
  void (__stdcall *v10)(LPCRITICAL_SECTION); // [esp+Ch] [ebp-8h] BYREF
  char *v11; // [esp+10h] [ebp-4h] BYREF
  int retaddr; // [esp+18h] [ebp+4h]

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 156));
  LastError = 0;
  if ( *((_DWORD *)this + 26) )
  {
    ParentIfCoreWindow = GamingOverlayExperienceManager::GetParentIfCoreWindow(v2, (HWND)a2);
    if ( !PostMessageW(*((HWND *)this + 26), 0x401u, (unsigned int)ParentIfCoreWindow, v6) )
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
                    v7,
                    v8,
                    v9);
  }
  else
  {
    LastError = -2147418113;
    wil::details::in1diag3::Return_Hr(
      1792,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      (void *)0x8000FFFF,
      v6,
      (const char *)HIDWORD(v6),
      (int)v9);
  }
  if ( this != (GamingOverlayExperienceManager *)-156 )
  {
    v10 = LeaveCriticalSection;
    v11 = (char *)this + 156;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v10, &v11);
  }
  return LastError;
}
