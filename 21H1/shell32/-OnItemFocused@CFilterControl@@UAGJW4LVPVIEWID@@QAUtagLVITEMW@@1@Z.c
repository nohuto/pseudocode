/*
 * XREFs of ?OnItemFocused@CFilterControl@@UAGJW4LVPVIEWID@@QAUtagLVITEMW@@1@Z @ 0x69A531F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_CheckAndApplyFilter@CFilterControl@@AAEXH@Z @ 0x69A53A4D (-_CheckAndApplyFilter@CFilterControl@@AAEXH@Z.c)
 *     ?_GetSpinnerIndex@CFilterControl@@AAEHXZ @ 0x69A5424A (-_GetSpinnerIndex@CFilterControl@@AAEHXZ.c)
 */

int __stdcall CFilterControl::OnItemFocused(int a1, int a2, int a3, int a4)
{
  int v4; // eax

  if ( (*(_BYTE *)(a1 + 16) & 2) != 0 && a2 == 1 )
  {
    if ( !a4 )
    {
      v4 = -1;
      goto LABEL_7;
    }
    if ( CFilterControl::_GetSpinnerIndex((CFilterControl *)(a1 - 4)) != *(_DWORD *)(a4 + 32) )
    {
      v4 = *(_DWORD *)(a4 + 32);
LABEL_7:
      CFilterControl::_CheckAndApplyFilter((CFilterControl *)(a1 - 4), v4);
    }
  }
  return 0;
}
