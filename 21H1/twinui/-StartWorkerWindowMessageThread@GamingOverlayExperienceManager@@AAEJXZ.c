/*
 * XREFs of ?StartWorkerWindowMessageThread@GamingOverlayExperienceManager@@AAEJXZ @ 0x10274CD9
 * Callers:
 *     ?add_TargetWindowMoved@GamingOverlayExperienceManager@@UAGJPAU?$ITypedEventHandler@PAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@_K@Foundation@Windows@@PAUEventRegistrationToken@@@Z @ 0x10276A40 (-add_TargetWindowMoved@GamingOverlayExperienceManager@@UAGJPAU-$ITypedEventHandler@PAUIGamingOve.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?StopWorkerWindowMessageThread@GamingOverlayExperienceManager@@AAEJ_N@Z @ 0x10275204 (-StopWorkerWindowMessageThread@GamingOverlayExperienceManager@@AAEJ_N@Z.c)
 */

void *__thiscall GamingOverlayExperienceManager::StartWorkerWindowMessageThread(HANDLE *this)
{
  void *v2; // eax
  void *v3; // edi
  HANDLE EventW; // eax
  _DWORD *v6; // eax
  void *v7; // edx
  int v8; // esi
  int v9; // edx
  void *v10; // [esp+0h] [ebp-8h]
  const char *v11; // [esp+4h] [ebp-4h]
  const char *savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  v2 = (void *)GamingOverlayExperienceManager::StopWorkerWindowMessageThread((GamingOverlayExperienceManager *)this, 1);
  v3 = v2;
  if ( (int)v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      1275,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      v2,
      (unsigned int)v10,
      v11,
      (int)savedregs);
    return v3;
  }
  EventW = CreateEventW(0, 1, 0, 0);
  this[61] = EventW;
  if ( !EventW )
    return (void *)wil::details::in1diag3::Return_GetLastError(
                     retaddr,
                     (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
                     v10,
                     (unsigned int)v11,
                     savedregs);
  v6 = operator new(0xCu);
  v7 = v6;
  if ( v6 )
  {
    *v6 = this;
    v6[1] = this[61];
    v6[2] = 0;
  }
  else
  {
    v7 = 0;
  }
  if ( !v7 )
  {
    v8 = -2147024882;
    v9 = 1282;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      v9,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      (void *)v8,
      (unsigned int)v10,
      v11,
      (int)savedregs);
    return (void *)v8;
  }
  if ( !SHCreateThreadWithHandle(
          GamingOverlayExperienceManager::StaticWorkerWindowMessageThread,
          v7,
          0x1000u,
          GamingOverlayExperienceManager::StaticWorkerWindowMessageThreadSetup,
          this + 46) )
    return (void *)wil::details::in1diag3::Return_GetLastError(
                     retaddr,
                     (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
                     v10,
                     (unsigned int)v11,
                     savedregs);
  if ( !this[42] )
  {
    v8 = -2147024890;
    v9 = 1291;
    goto LABEL_10;
  }
  return 0;
}
