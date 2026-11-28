/*
 * XREFs of ?GetColor@CDefView@@UAGJW4VPCOLORFLAGS@@PAK@Z @ 0x69A3E8B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CDefView::GetColor(CDefView *this, enum VPCOLORFLAGS a2, unsigned int *a3)
{
  int v3; // edx
  unsigned int v4; // eax

  v3 = 0;
  switch ( a2 )
  {
    case VPCF_TEXT:
      v4 = *((_DWORD *)this + 86);
      break;
    case VPCF_BACKGROUND:
      v4 = *((_DWORD *)this + 85);
      break;
    case VPCF_SORTCOLUMN:
      v4 = *((_DWORD *)this + 87);
      break;
    case VPCF_SUBTEXT:
      v4 = *((_DWORD *)this + 88);
      break;
    default:
      v3 = -2147024809;
      v4 = -1879048193;
      break;
  }
  *a3 = v4;
  return v3;
}
