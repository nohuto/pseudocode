/*
 * XREFs of ?GetTargetWindowRect@GamingOverlayExperienceManager@@UAGJ_KPAH111@Z @ 0x10270260
 * Callers:
 *     ?GetDisplayMonitors@GamingOverlayExperienceManager@@UAGJ_KPAPAU?$IVectorView@PAUHSTRING__@@@Collections@Foundation@Windows@@PAH@Z @ 0x1026E970 (-GetDisplayMonitors@GamingOverlayExperienceManager@@UAGJ_KPAPAU-$IVectorView@PAUHSTRING__@@@Coll.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?GetParentIfCoreWindow@GamingOverlayExperienceManager@@AAEPAUHWND__@@PAU2@@Z @ 0x1026FB6F (-GetParentIfCoreWindow@GamingOverlayExperienceManager@@AAEPAUHWND__@@PAU2@@Z.c)
 */

HRESULT __stdcall GamingOverlayExperienceManager::GetTargetWindowRect(
        GamingOverlayExperienceManager *this,
        unsigned __int64 a2,
        int *a3,
        int *a4,
        int *a5,
        GamingOverlayExperienceManager *a6)
{
  int v6; // edx
  HRESULT WindowAttribute; // esi
  HWND ParentIfCoreWindow; // eax
  unsigned int v10; // [esp+0h] [ebp-30h]
  const char *v11; // [esp+4h] [ebp-2Ch]
  int v12; // [esp+8h] [ebp-28h]
  int pvAttribute; // [esp+1Ch] [ebp-14h] BYREF
  int v14; // [esp+20h] [ebp-10h]
  int v15; // [esp+24h] [ebp-Ch]
  int v16; // [esp+28h] [ebp-8h]
  int retaddr; // [esp+34h] [ebp+4h]

  if ( !a3 )
  {
    v6 = 1767;
LABEL_3:
    WindowAttribute = -2147467261;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      v6,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      (void *)WindowAttribute,
      v10,
      v11,
      v12);
    return WindowAttribute;
  }
  if ( !a4 )
  {
    v6 = 1768;
    goto LABEL_3;
  }
  if ( !a5 )
  {
    v6 = 1769;
    goto LABEL_3;
  }
  if ( !a6 )
  {
    v6 = 1770;
    goto LABEL_3;
  }
  *((_QWORD *)this + 73) = a2;
  ParentIfCoreWindow = GamingOverlayExperienceManager::GetParentIfCoreWindow(a6, (HWND)a2);
  pvAttribute = 0;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  WindowAttribute = DwmGetWindowAttribute(ParentIfCoreWindow, 9u, &pvAttribute, 0x10u);
  if ( WindowAttribute < 0 )
  {
    v6 = 1780;
    goto LABEL_4;
  }
  *a3 = pvAttribute;
  *a4 = v14;
  *a5 = v15;
  *(_DWORD *)a6 = v16;
  return 0;
}
