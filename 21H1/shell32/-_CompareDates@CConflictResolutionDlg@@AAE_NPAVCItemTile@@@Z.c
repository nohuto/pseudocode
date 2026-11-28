/*
 * XREFs of ?_CompareDates@CConflictResolutionDlg@@AAE_NPAVCItemTile@@@Z @ 0x69BF8F7A
 * Callers:
 *     ?_InitItems@CConflictResolutionDlg@@AAEJXZ @ 0x69BF97D7 (-_InitItems@CConflictResolutionDlg@@AAEJXZ.c)
 * Callees:
 *     <none>
 */

char __thiscall CConflictResolutionDlg::_CompareDates(CConflictResolutionDlg *this, const PROPVARIANT *a2)
{
  char v3; // bl
  const PROPVARIANT *v4; // ecx
  int vt; // eax
  int v6; // eax

  v3 = 0;
  v4 = (const PROPVARIANT *)*((_DWORD *)this + 54);
  vt = a2[10].vt;
  if ( v4 )
  {
    if ( (_WORD)vt )
    {
      v6 = PropVariantCompareEx(a2 + 10, v4 + 10, PVCU_DEFAULT, 0);
      if ( v6 )
      {
        v3 = 1;
        if ( v6 > 0 )
          *((_DWORD *)this + 54) = a2;
      }
    }
  }
  else
  {
    *((_DWORD *)this + 54) = vt != 0 ? a2 : 0;
  }
  return v3;
}
