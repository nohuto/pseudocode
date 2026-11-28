/*
 * XREFs of ?GetState@CMenuBand@@UAGJPAH000@Z @ 0x69CD4DE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_CanAutoExpand@CMenuBand@@AAEHXZ @ 0x698CEF1D (-_CanAutoExpand@CMenuBand@@AAEHXZ.c)
 */

int __stdcall CMenuBand::GetState(CMenuBand *this, int *a2, int *a3, int *a4, int *a5)
{
  int v5; // edi

  v5 = 1;
  *a2 = *((_WORD *)this + 61) & 1;
  *a3 = (*((_DWORD *)this + 30) >> 1) & 1;
  if ( !CMenuBand::_CanAutoExpand((CMenuBand *)((char *)this - 68)) || (*((_BYTE *)this + 124) & 2) == 0 )
    v5 = 0;
  *a4 = v5;
  *a5 = *((_DWORD *)this + 25) & 0x80000;
  return 0;
}
