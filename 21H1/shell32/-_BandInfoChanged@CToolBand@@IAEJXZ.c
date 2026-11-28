/*
 * XREFs of ?_BandInfoChanged@CToolBand@@IAEJXZ @ 0x698CFBE5
 * Callers:
 *     ?ResizeMenuBar@CMenuBand@@QAEXXZ @ 0x698CFBC0 (-ResizeMenuBar@CMenuBand@@QAEXXZ.c)
 *     ?Exec@CISFBand@@UAGJPBU_GUID@@KKPAUtagVARIANT@@1@Z @ 0x69CCDF20 (-Exec@CISFBand@@UAGJPBU_GUID@@KKPAUtagVARIANT@@1@Z.c)
 *     ?InvokeCommand@CISFBand@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69CCE6E0 (-InvokeCommand@CISFBand@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?OnWinEvent@CToolbarBand@@UAGJPAUHWND__@@IIJPAJ@Z @ 0x69CCEB60 (-OnWinEvent@CToolbarBand@@UAGJPAUHWND__@@IIJPAJ@Z.c)
 *     ?SetBandInfoSFB@CISFBand@@UAGJPAUBANDINFOSFB@@@Z @ 0x69CCF460 (-SetBandInfoSFB@CISFBand@@UAGJPAUBANDINFOSFB@@@Z.c)
 *     ?_DefWindowProc@CISFBand@@MAEJPAUHWND__@@IIJ@Z @ 0x69CCF930 (-_DefWindowProc@CISFBand@@MAEJPAUHWND__@@IIJ@Z.c)
 *     ?_OnNotify@CISFBand@@MAEJPAUtagNMHDR@@@Z @ 0x69CD0400 (-_OnNotify@CISFBand@@MAEJPAUtagNMHDR@@@Z.c)
 *     ?_ToolbarChanged@CISFBand@@MAEXXZ @ 0x69CD0710 (-_ToolbarChanged@CISFBand@@MAEXXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CToolBand::_BandInfoChanged(CToolBand *this)
{
  int v1; // eax
  _DWORD v3[2]; // [esp+8h] [ebp-18h] BYREF
  int v4; // [esp+10h] [ebp-10h]
  int v5; // [esp+14h] [ebp-Ch]

  v3[0] = 0;
  v3[1] = 0;
  v4 = 0;
  v5 = 0;
  v1 = *((_DWORD *)this + 12);
  if ( v1 != -1 )
  {
    LOWORD(v3[0]) = 3;
    v4 = v1;
  }
  return IUnknown_Exec(*((_DWORD *)this + 1), &IID_IDeskBand, 0, 0, v1 != -1 ? v3 : 0, 0);
}
