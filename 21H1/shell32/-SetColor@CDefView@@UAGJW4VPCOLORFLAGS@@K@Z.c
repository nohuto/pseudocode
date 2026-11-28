/*
 * XREFs of ?SetColor@CDefView@@UAGJW4VPCOLORFLAGS@@K@Z @ 0x698BF600
 * Callers:
 *     ?DUI_ApplyLayoutStateToView@@YGXPAUIFolderView2@@PAVElement@DirectUI@@@Z @ 0x698BF3AE (-DUI_ApplyLayoutStateToView@@YGXPAUIFolderView2@@PAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?_SetViewColors@CDefView@@AAEXXZ @ 0x69930406 (-_SetViewColors@CDefView@@AAEXXZ.c)
 */

int __stdcall CDefView::SetColor(CDefView *this, enum VPCOLORFLAGS a2, unsigned int a3)
{
  *((_DWORD *)this + 81) |= 0x1000u;
  switch ( a2 )
  {
    case VPCF_TEXT:
      *((_DWORD *)this + 86) = a3;
      break;
    case VPCF_BACKGROUND:
      *((_DWORD *)this + 85) = a3;
      break;
    case VPCF_SORTCOLUMN:
      *((_DWORD *)this + 87) = a3;
      break;
    case VPCF_SUBTEXT:
      *((_DWORD *)this + 88) = a3;
      break;
  }
  CDefView::_SetViewColors((CDefView *)((char *)this - 128));
  return 0;
}
