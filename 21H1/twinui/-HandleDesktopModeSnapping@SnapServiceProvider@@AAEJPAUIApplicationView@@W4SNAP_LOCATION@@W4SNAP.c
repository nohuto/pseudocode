/*
 * XREFs of ?HandleDesktopModeSnapping@SnapServiceProvider@@AAEJPAUIApplicationView@@W4SNAP_LOCATION@@W4SNAP_TO_LOCATION_FLAGS@@PAUtagRECT@@@Z @ 0x1038928D
 * Callers:
 *     ?SnapToLocation@SnapServiceProvider@@UAGJPAUIApplicationView@@W4SNAP_LOCATION@@W4SNAP_TO_LOCATION_FLAGS@@PAUtagRECT@@@Z @ 0x103896F0 (-SnapToLocation@SnapServiceProvider@@UAGJPAUIApplicationView@@W4SNAP_LOCATION@@W4SNAP_TO_LOCATIO.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?IsEmpty@CRect@Geometry@@QBE_NXZ @ 0x10122F5D (-IsEmpty@CRect@Geometry@@QBE_NXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$Make@VApplicationViewOperation@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VApplicationViewOperation@@@12@XZ @ 0x101AFF34 (--$Make@VApplicationViewOperation@@$$V@Details@WRL@Microsoft@@YG-AV-$ComPtr@VApplicationViewOper.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIApplicationViewOperation@@UIApplicationViewTabOperation@Tabs@ComposableShell@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x101B2400 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIAppl_ea_101B2400.c)
 *     ?GetSnapRectForDesktopMode@SnapServiceProvider@@AAEJPAUIApplicationView@@W4SNAP_LOCATION@@PAUCRect@Geometry@@@Z @ 0x10389074 (-GetSnapRectForDesktopMode@SnapServiceProvider@@AAEJPAUIApplicationView@@W4SNAP_LOCATION@@PAUCRe.c)
 */

int __thiscall SnapServiceProvider::HandleDesktopModeSnapping(_DWORD *this, int a2, int a3, char a4, _DWORD *a5)
{
  void *SnapRectForDesktopMode; // eax
  int v6; // esi
  ApplicationViewOperation *v7; // eax
  int v8; // ecx
  void *v9; // eax
  unsigned int v11; // [esp+0h] [ebp-38h]
  const char *v12; // [esp+4h] [ebp-34h]
  int v13; // [esp+8h] [ebp-30h]
  int v14; // [esp+Ch] [ebp-2Ch]
  int v15; // [esp+10h] [ebp-28h]
  int v16; // [esp+14h] [ebp-24h]
  int v17; // [esp+18h] [ebp-20h]
  ApplicationViewOperation *v18; // [esp+20h] [ebp-18h] BYREF
  int v19; // [esp+24h] [ebp-14h] BYREF
  int v20; // [esp+28h] [ebp-10h]
  int v21; // [esp+2Ch] [ebp-Ch]
  int v22; // [esp+30h] [ebp-8h]
  int retaddr; // [esp+3Ch] [ebp+4h]

  v19 = 0;
  v20 = 0;
  v21 = 0;
  v22 = 0;
  SnapRectForDesktopMode = SnapServiceProvider::GetSnapRectForDesktopMode(this, a2, a3, &v19);
  v6 = (int)SnapRectForDesktopMode;
  if ( (int)SnapRectForDesktopMode >= 0 )
  {
    if ( Geometry::CRect::IsEmpty((Geometry::CRect *)&v19) )
    {
      v6 = -2147024809;
      wil::details::in1diag3::Return_Hr(
        79,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snapserviceprovider.cpp",
        (void *)0x80070057,
        v11,
        v12,
        v13);
    }
    else
    {
      Microsoft::WRL::Details::Make<ApplicationViewOperation,>(&v18);
      v7 = v18;
      if ( v18 )
      {
        v14 = v19;
        v15 = v20;
        v16 = v21;
        v17 = v22;
        *((_BYTE *)v18 + 52) = 1;
        *((_DWORD *)v7 + 14) = v14;
        *((_DWORD *)v7 + 15) = v15;
        *((_DWORD *)v7 + 16) = v16;
        *((_DWORD *)v7 + 17) = v17;
        *((_DWORD *)v7 + 10) = (a3 != 2) + 3;
        v8 = 2 * (a4 & 1);
        if ( (a4 & 2) != 0 )
          v8 |= 1u;
        *((_DWORD *)v7 + 11) = v8;
        *((_DWORD *)v7 + 12) = 1;
        *((_BYTE *)v7 + 72) = 1;
        *((_BYTE *)v7 + 73) = 1;
        v9 = (void *)(*(int (__thiscall **)(_DWORD, int, ApplicationViewOperation *))(*(_DWORD *)a2 + 160))(
                       *(_DWORD *)(*(_DWORD *)a2 + 160),
                       a2,
                       v7);
        v6 = (int)v9;
        if ( (int)v9 >= 0 )
        {
          if ( a5 )
          {
            *a5 = v19;
            a5[1] = v20;
            a5[2] = v21;
            a5[3] = v22;
          }
          v6 = 0;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            108,
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snapserviceprovider.cpp",
            v9,
            v11,
            v12,
            v13);
        }
      }
      else
      {
        v6 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          82,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snapserviceprovider.cpp",
          (void *)0x8007000E,
          v11,
          v12,
          v13);
      }
      if ( v18 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IApplicationViewOperation,Windows::Internal::ComposableShell::Tabs::IApplicationViewTabOperation,Microsoft::WRL::FtmBase>::Release((int)v18);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      75,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snapserviceprovider.cpp",
      SnapRectForDesktopMode,
      v11,
      v12,
      v13);
  }
  return v6;
}
