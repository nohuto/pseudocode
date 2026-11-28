/*
 * XREFs of ?SetGameBarDisplayMonitor@GamingOverlayExperienceManager@@UAGJH@Z @ 0x102747A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?WorkAreaChanged@GamingOverlayExperienceManager@@UAGJKPBUtagRECT@@@Z @ 0x10122E70 (-WorkAreaChanged@GamingOverlayExperienceManager@@UAGJKPBUtagRECT@@@Z.c)
 *     ?GetDisplayMonitors@GamingOverlayExperienceManager@@UAGJ_KPAPAU?$IVectorView@PAUHSTRING__@@@Collections@Foundation@Windows@@PAH@Z @ 0x1026E970 (-GetDisplayMonitors@GamingOverlayExperienceManager@@UAGJ_KPAPAU-$IVectorView@PAUHSTRING__@@@Coll.c)
 */

void *__stdcall GamingOverlayExperienceManager::SetGameBarDisplayMonitor(GamingOverlayExperienceManager *this, int a2)
{
  void *DisplayMonitors; // eax
  void *v3; // edi
  void *v5; // eax
  void *v6; // esi
  unsigned __int64 v7; // [esp-10h] [ebp-1Ch]
  unsigned int v8; // [esp+0h] [ebp-Ch]
  const char *v9; // [esp+4h] [ebp-8h]
  int v10; // [esp+8h] [ebp-4h]
  int retaddr; // [esp+10h] [ebp+4h]

  HIDWORD(v7) = *((_DWORD *)this + 147);
  *((_DWORD *)this + 139) = a2;
  LODWORD(v7) = *((_DWORD *)this + 146);
  DisplayMonitors = (void *)GamingOverlayExperienceManager::GetDisplayMonitors(this, v7, 0, 0);
  v3 = DisplayMonitors;
  if ( (int)DisplayMonitors >= 0 )
  {
    v5 = (void *)GamingOverlayExperienceManager::WorkAreaChanged(
                   (GamingOverlayExperienceManager *)((char *)this - 4),
                   0,
                   0);
    v6 = v5;
    if ( (int)v5 >= 0 )
    {
      return 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        2545,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
        v5,
        v8,
        v9,
        v10);
      return v6;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      2543,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      DisplayMonitors,
      v8,
      v9,
      v10);
    return v3;
  }
}
