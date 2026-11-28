/*
 * XREFs of ?get_OverlayDisplayMode@GamingOverlayExperienceManager@@UAGJPAW4GamingOverlayDisplayMode@GamingOverlay@Internal@Windows@@@Z @ 0x101031D0
 * Callers:
 *     ?SubscribeToServices@CEdgeUiManager@@UAGJPAUIServiceProvider@@@Z @ 0x10102BF0 (-SubscribeToServices@CEdgeUiManager@@UAGJPAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?DetermineCurrentDisplayMode@GamingOverlayExperienceManager@@AAE?AW4GamingOverlayDisplayMode@GamingOverlay@Internal@Windows@@XZ @ 0x10103237 (-DetermineCurrentDisplayMode@GamingOverlayExperienceManager@@AAE-AW4GamingOverlayDisplayMode@Gam.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

int __stdcall GamingOverlayExperienceManager::get_OverlayDisplayMode(
        GamingOverlayExperienceManager *this,
        enum Windows::Internal::GamingOverlay::GamingOverlayDisplayMode *a2)
{
  unsigned int v3; // [esp+0h] [ebp-10h]
  const char *v4; // [esp+4h] [ebp-Ch]
  void (__stdcall *v5)(LPCRITICAL_SECTION); // [esp+8h] [ebp-8h] BYREF
  char *v6; // [esp+Ch] [ebp-4h] BYREF
  int retaddr; // [esp+14h] [ebp+4h]

  if ( a2 )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 80));
    *(_DWORD *)a2 = GamingOverlayExperienceManager::DetermineCurrentDisplayMode((char *)this - 64);
    if ( this != (GamingOverlayExperienceManager *)-80 )
    {
      v6 = (char *)this + 80;
      v5 = LeaveCriticalSection;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v5, &v6);
    }
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      3241,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      (void *)0x80004003,
      v3,
      v4,
      (int)v5);
    return -2147467261;
  }
}
