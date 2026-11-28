/*
 * XREFs of ?GetCurrentDisplayCoordinates@GamingOverlayExperienceManager@@UAGJPAH000@Z @ 0x1026E4F0
 * Callers:
 *     ?ResetWindowRect@GamingOverlayExperienceManager@@UAGJXZ @ 0x10273B30 (-ResetWindowRect@GamingOverlayExperienceManager@@UAGJXZ.c)
 *     ?ResetWindowRegion@GamingOverlayExperienceManager@@UAGJXZ @ 0x10273C50 (-ResetWindowRegion@GamingOverlayExperienceManager@@UAGJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?GetDisplayMonitors@GamingOverlayExperienceManager@@UAGJ_KPAPAU?$IVectorView@PAUHSTRING__@@@Collections@Foundation@Windows@@PAH@Z @ 0x1026E970 (-GetDisplayMonitors@GamingOverlayExperienceManager@@UAGJ_KPAPAU-$IVectorView@PAUHSTRING__@@@Coll.c)
 */

int __userpurge GamingOverlayExperienceManager::GetCurrentDisplayCoordinates@<eax>(
        const char *a1@<ebx>,
        unsigned int a2@<edi>,
        GamingOverlayExperienceManager *this,
        int *a4,
        int *a5,
        int *a6,
        int *a7)
{
  int v7; // edx
  int DisplayMonitors; // edi
  int v10; // edx
  unsigned int v12; // [esp+0h] [ebp-1Ch]
  const char *v13; // [esp+4h] [ebp-18h]
  int v14; // [esp+8h] [ebp-14h]
  int v15; // [esp+8h] [ebp-14h]
  int v16; // [esp+Ch] [ebp-10h]
  int v17; // [esp+10h] [ebp-Ch]
  void (__stdcall *v18)(LPCRITICAL_SECTION); // [esp+14h] [ebp-8h] BYREF
  char *v19; // [esp+18h] [ebp-4h] BYREF
  int retaddr; // [esp+20h] [ebp+4h]

  if ( !a4 )
  {
    v7 = 934;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      v7,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      (void *)0x80004003,
      v12,
      v13,
      v14);
    return -2147467261;
  }
  if ( !a5 )
  {
    v7 = 935;
    goto LABEL_3;
  }
  if ( !a6 )
  {
    v7 = 936;
    goto LABEL_3;
  }
  if ( !a7 )
  {
    v7 = 937;
    goto LABEL_3;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 80));
  if ( *((_DWORD *)this + 10) )
  {
    if ( *((_DWORD *)this + 139) != -1
      || (DisplayMonitors = GamingOverlayExperienceManager::GetDisplayMonitors(
                              this,
                              *((_DWORD *)this + 146),
                              *((_DWORD *)this + 147),
                              0,
                              0),
          DisplayMonitors >= 0) )
    {
      v15 = *((_DWORD *)this + 141);
      v16 = *((_DWORD *)this + 142);
      v17 = *((_DWORD *)this + 143);
      DisplayMonitors = 0;
      *a4 = *((_DWORD *)this + 140);
      *a5 = v15;
      *a6 = v16;
      *a7 = v17;
      goto LABEL_17;
    }
    v10 = 947;
  }
  else
  {
    DisplayMonitors = -2147418113;
    v10 = 941;
  }
  wil::details::in1diag3::Return_Hr(
    v10,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
    (void *)DisplayMonitors,
    a2,
    a1,
    v12);
LABEL_17:
  if ( this != (GamingOverlayExperienceManager *)-80 )
  {
    v18 = LeaveCriticalSection;
    v19 = (char *)this + 80;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v18, &v19);
  }
  return DisplayMonitors;
}
