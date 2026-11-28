/*
 * XREFs of ?SetInitialWindowPosition@GamingOverlayExperienceManager@@AAEJXZ @ 0x10274818
 * Callers:
 *     ?OnViewEvent@GamingOverlayExperienceManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PAUIViewEventArgs@3456@@Z @ 0x102718A0 (-OnViewEvent@GamingOverlayExperienceManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Intern.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?GetDisplayMonitors@GamingOverlayExperienceManager@@UAGJ_KPAPAU?$IVectorView@PAUHSTRING__@@@Collections@Foundation@Windows@@PAH@Z @ 0x1026E970 (-GetDisplayMonitors@GamingOverlayExperienceManager@@UAGJ_KPAPAU-$IVectorView@PAUHSTRING__@@@Coll.c)
 */

int __thiscall GamingOverlayExperienceManager::SetInitialWindowPosition(GamingOverlayExperienceManager *this)
{
  int v2; // ecx
  int v3; // edx
  int DisplayMonitors; // esi
  unsigned int v6; // [esp+0h] [ebp-20h]
  const char *v7; // [esp+4h] [ebp-1Ch]
  int v8; // [esp+8h] [ebp-18h]
  _DWORD v9[4]; // [esp+Ch] [ebp-14h] BYREF
  int retaddr; // [esp+24h] [ebp+4h]

  v2 = *((_DWORD *)this + 25);
  if ( !v2 )
  {
    v3 = 2906;
LABEL_3:
    DisplayMonitors = -2147418113;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      v3,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      (void *)DisplayMonitors,
      v6,
      v7,
      v8);
    return DisplayMonitors;
  }
  if ( !*((_DWORD *)this + 26) )
  {
    v3 = 2907;
    goto LABEL_3;
  }
  if ( *((_DWORD *)this + 155) == -1 )
  {
    DisplayMonitors = GamingOverlayExperienceManager::GetDisplayMonitors(
                        (GamingOverlayExperienceManager *)((char *)this + 64),
                        *((_QWORD *)this + 81),
                        0,
                        0);
    if ( DisplayMonitors < 0 )
    {
      v3 = 2915;
      goto LABEL_4;
    }
    v2 = *((_DWORD *)this + 25);
  }
  v9[0] = *((_DWORD *)this + 156);
  v9[1] = *((_DWORD *)this + 157);
  v9[2] = *((_DWORD *)this + 158);
  v9[3] = *((_DWORD *)this + 159);
  DisplayMonitors = (*(int (__thiscall **)(_DWORD, int, _DWORD *))(*(_DWORD *)v2 + 32))(
                      *(_DWORD *)(*(_DWORD *)v2 + 32),
                      v2,
                      v9);
  if ( DisplayMonitors < 0 )
  {
    v3 = 2922;
    goto LABEL_4;
  }
  DisplayMonitors = (*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 25) + 48))(
                      *(_DWORD *)(**((_DWORD **)this + 25) + 48),
                      *((_DWORD *)this + 25));
  if ( DisplayMonitors < 0 )
  {
    v3 = 2923;
    goto LABEL_4;
  }
  return 0;
}
