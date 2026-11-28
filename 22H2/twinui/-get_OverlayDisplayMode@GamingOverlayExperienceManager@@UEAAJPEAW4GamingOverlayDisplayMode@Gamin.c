/*
 * XREFs of ?get_OverlayDisplayMode@GamingOverlayExperienceManager@@UEAAJPEAW4GamingOverlayDisplayMode@GamingOverlay@Internal@Windows@@@Z @ 0x180025E70
 * Callers:
 *     <none>
 * Callees:
 *     ?DetermineCurrentDisplayMode@GamingOverlayExperienceManager@@AEAA?AW4GamingOverlayDisplayMode@GamingOverlay@Internal@Windows@@XZ @ 0x180025E50 (-DetermineCurrentDisplayMode@GamingOverlayExperienceManager@@AEAA-AW4GamingOverlayDisplayMode@Ga.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall GamingOverlayExperienceManager::get_OverlayDisplayMode(
        GamingOverlayExperienceManager *this,
        enum Windows::Internal::GamingOverlay::GamingOverlayDisplayMode *a2)
{
  _RTL_CRITICAL_SECTION *v4; // rbx
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 )
  {
    v4 = (_RTL_CRITICAL_SECTION *)((char *)this + 144);
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
    *(_DWORD *)a2 = GamingOverlayExperienceManager::DetermineCurrentDisplayMode((__int64)this - 128);
    if ( v4 )
      LeaveCriticalSection(v4);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xCA9,
      (unsigned int)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      (const char *)0x80004003LL,
      v6);
    return 2147500035LL;
  }
}
