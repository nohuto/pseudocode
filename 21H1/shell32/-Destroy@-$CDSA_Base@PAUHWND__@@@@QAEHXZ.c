/*
 * XREFs of ?Destroy@?$CDSA_Base@PAUHWND__@@@@QAEHXZ @ 0x69979509
 * Callers:
 *     ??_GCZOrderManager@@AAEPAXI@Z @ 0x699794CA (--_GCZOrderManager@@AAEPAXI@Z.c)
 *     ?InsertWindowInZOrder@CZOrderManager@@UAGJPAUHWND__@@0@Z @ 0x69C8FC70 (-InsertWindowInZOrder@CZOrderManager@@UAGJPAUHWND__@@0@Z.c)
 * Callees:
 *     _DSA_Destroy@4 @ 0x69916530 (_DSA_Destroy@4.c)
 */

BOOL __thiscall CDSA_Base<HWND__ *>::Destroy(HDSA *this)
{
  BOOL result; // eax

  result = 1;
  if ( *this )
  {
    result = DSA_Destroy(*this);
    *this = 0;
  }
  return result;
}
