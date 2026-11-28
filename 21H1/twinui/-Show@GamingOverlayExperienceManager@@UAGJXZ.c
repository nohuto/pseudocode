/*
 * XREFs of ?Show@GamingOverlayExperienceManager@@UAGJXZ @ 0x10274A80
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?UpdateOverlayDisplayModeVisibility@GamingOverlayExperienceManager@@AAEJ_N@Z @ 0x10275561 (-UpdateOverlayDisplayModeVisibility@GamingOverlayExperienceManager@@AAEJ_N@Z.c)
 */

void *__stdcall GamingOverlayExperienceManager::Show(GamingOverlayExperienceManager *this)
{
  int v1; // ecx
  void *updated; // esi
  int v3; // edx
  unsigned int v5; // [esp+0h] [ebp-14h]
  const char *v6; // [esp+4h] [ebp-10h]
  int v7; // [esp+8h] [ebp-Ch]
  void (__stdcall *v8)(LPCRITICAL_SECTION); // [esp+Ch] [ebp-8h] BYREF
  char *v9; // [esp+10h] [ebp-4h] BYREF
  int retaddr; // [esp+18h] [ebp+4h]

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 80));
  v1 = *((_DWORD *)this + 9);
  if ( v1 )
  {
    updated = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v1 + 20))(
                        *(_DWORD *)(*(_DWORD *)v1 + 20),
                        v1,
                        0);
    if ( (int)updated < 0 )
    {
      v3 = 767;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        v3,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
        updated,
        v5,
        v6,
        v7);
      goto LABEL_8;
    }
  }
  updated = (void *)GamingOverlayExperienceManager::UpdateOverlayDisplayModeVisibility(
                      (GamingOverlayExperienceManager *)((char *)this - 64),
                      1);
  if ( (int)updated < 0 )
  {
    v3 = 770;
    goto LABEL_6;
  }
  updated = 0;
LABEL_8:
  if ( this != (GamingOverlayExperienceManager *)-80 )
  {
    v8 = LeaveCriticalSection;
    v9 = (char *)this + 80;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v8, &v9);
  }
  return updated;
}
