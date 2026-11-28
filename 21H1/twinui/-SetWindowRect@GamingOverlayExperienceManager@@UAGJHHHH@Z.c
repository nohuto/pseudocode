/*
 * XREFs of ?SetWindowRect@GamingOverlayExperienceManager@@UAGJHHHH@Z @ 0x10274990
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?UpdateOverlayDisplayModeFullscreen@GamingOverlayExperienceManager@@AAEJ_N@Z @ 0x1027545B (-UpdateOverlayDisplayModeFullscreen@GamingOverlayExperienceManager@@AAEJ_N@Z.c)
 */

int __stdcall GamingOverlayExperienceManager::SetWindowRect(
        GamingOverlayExperienceManager *this,
        int a2,
        int a3,
        int a4,
        int a5)
{
  int v5; // ecx
  int updated; // esi
  int v7; // edx
  unsigned int v9; // [esp+0h] [ebp-28h]
  const char *v10; // [esp+4h] [ebp-24h]
  int v11; // [esp+8h] [ebp-20h]
  void (__stdcall *v12)(LPCRITICAL_SECTION); // [esp+Ch] [ebp-1Ch] BYREF
  char *v13; // [esp+10h] [ebp-18h] BYREF
  _DWORD v14[4]; // [esp+14h] [ebp-14h] BYREF
  int retaddr; // [esp+2Ch] [ebp+4h]

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 80));
  v5 = *((_DWORD *)this + 9);
  if ( !v5 )
  {
    updated = -2147418113;
    v7 = 810;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      v7,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      (void *)updated,
      v9,
      v10,
      v11);
    goto LABEL_11;
  }
  v14[0] = a2;
  v14[1] = a3;
  v14[2] = a4;
  v14[3] = a5;
  updated = (*(int (__thiscall **)(_DWORD, int, _DWORD *))(*(_DWORD *)v5 + 32))(
              *(_DWORD *)(*(_DWORD *)v5 + 32),
              v5,
              v14);
  if ( updated < 0 )
  {
    v7 = 816;
    goto LABEL_9;
  }
  updated = (*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 9) + 48))(
              *(_DWORD *)(**((_DWORD **)this + 9) + 48),
              *((_DWORD *)this + 9));
  if ( updated < 0 )
  {
    v7 = 817;
    goto LABEL_9;
  }
  updated = GamingOverlayExperienceManager::UpdateOverlayDisplayModeFullscreen(
              (GamingOverlayExperienceManager *)((char *)this - 64),
              0);
  if ( updated < 0 )
  {
    v7 = 819;
    goto LABEL_9;
  }
  updated = 0;
LABEL_11:
  if ( this != (GamingOverlayExperienceManager *)-80 )
  {
    v12 = LeaveCriticalSection;
    v13 = (char *)this + 80;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v12, &v13);
  }
  return updated;
}
