/*
 * XREFs of ?ResetWindowRect@GamingOverlayExperienceManager@@UAGJXZ @ 0x10273B30
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?GetCurrentDisplayCoordinates@GamingOverlayExperienceManager@@UAGJPAH000@Z @ 0x1026E4F0 (-GetCurrentDisplayCoordinates@GamingOverlayExperienceManager@@UAGJPAH000@Z.c)
 *     ?UpdateOverlayDisplayModeFullscreen@GamingOverlayExperienceManager@@AAEJ_N@Z @ 0x1027545B (-UpdateOverlayDisplayModeFullscreen@GamingOverlayExperienceManager@@AAEJ_N@Z.c)
 */

int __stdcall GamingOverlayExperienceManager::ResetWindowRect(GamingOverlayExperienceManager *this)
{
  int CurrentDisplayCoordinates; // esi
  int v2; // edx
  unsigned int v4; // [esp+0h] [ebp-38h]
  const char *v5; // [esp+4h] [ebp-34h]
  int v6; // [esp+8h] [ebp-30h]
  void (__stdcall *v7)(LPCRITICAL_SECTION); // [esp+Ch] [ebp-2Ch] BYREF
  char *v8; // [esp+10h] [ebp-28h] BYREF
  int v9; // [esp+14h] [ebp-24h] BYREF
  int v10; // [esp+18h] [ebp-20h] BYREF
  int v11; // [esp+1Ch] [ebp-1Ch] BYREF
  int v12; // [esp+20h] [ebp-18h] BYREF
  _DWORD v13[4]; // [esp+24h] [ebp-14h] BYREF
  int retaddr; // [esp+3Ch] [ebp+4h]

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 80));
  if ( !*((_DWORD *)this + 9) )
  {
    CurrentDisplayCoordinates = -2147418113;
    v2 = 828;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      v2,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      (void *)CurrentDisplayCoordinates,
      v4,
      v5,
      v6);
    goto LABEL_13;
  }
  v12 = 0;
  v11 = 0;
  v10 = 0;
  v9 = 0;
  CurrentDisplayCoordinates = GamingOverlayExperienceManager::GetCurrentDisplayCoordinates(
                                (const char *)this + 80,
                                (unsigned int)this,
                                this,
                                &v12,
                                &v11,
                                &v10,
                                &v9);
  if ( CurrentDisplayCoordinates < 0 )
  {
    v2 = 832;
    goto LABEL_11;
  }
  v13[0] = v12;
  v13[1] = v11;
  v13[2] = v10;
  v13[3] = v9;
  CurrentDisplayCoordinates = (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD *))(**((_DWORD **)this + 9) + 32))(
                                *(_DWORD *)(**((_DWORD **)this + 9) + 32),
                                *((_DWORD *)this + 9),
                                v13);
  if ( CurrentDisplayCoordinates < 0 )
  {
    v2 = 838;
    goto LABEL_11;
  }
  CurrentDisplayCoordinates = (*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 9) + 48))(
                                *(_DWORD *)(**((_DWORD **)this + 9) + 48),
                                *((_DWORD *)this + 9));
  if ( CurrentDisplayCoordinates < 0 )
  {
    v2 = 839;
    goto LABEL_11;
  }
  CurrentDisplayCoordinates = GamingOverlayExperienceManager::UpdateOverlayDisplayModeFullscreen(
                                (GamingOverlayExperienceManager *)((char *)this - 64),
                                1);
  if ( CurrentDisplayCoordinates < 0 )
  {
    v2 = 841;
    goto LABEL_11;
  }
  CurrentDisplayCoordinates = 0;
LABEL_13:
  if ( this != (GamingOverlayExperienceManager *)-80 )
  {
    v7 = LeaveCriticalSection;
    v8 = (char *)this + 80;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v7, &v8);
  }
  return CurrentDisplayCoordinates;
}
