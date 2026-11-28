/*
 * XREFs of wil::details::lambda_call__lambda_ad7fe4ab0aff58756a5fa6b050c1a9fd___::_lambda_call__lambda_ad7fe4ab0aff58756a5fa6b050c1a9fd___ @ 0x180031020
 * Callers:
 *     _SystemSettings::Accessibility::BrailleDriverSettings::UpdateBrailleDrivers_::_1_::dtor$0 @ 0x18022D0CD (_SystemSettings--Accessibility--BrailleDriverSettings--UpdateBrailleDrivers_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

int __fastcall wil::details::lambda_call__lambda_ad7fe4ab0aff58756a5fa6b050c1a9fd___::_lambda_call__lambda_ad7fe4ab0aff58756a5fa6b050c1a9fd___(
        void ***a1)
{
  void **v1; // rax
  void *v2; // rcx

  if ( *((_BYTE *)a1 + 8) )
  {
    *((_BYTE *)a1 + 8) = 0;
    v1 = *a1;
    v2 = **a1;
    if ( v2 )
      LODWORD(v1) = SetupDiDestroyDeviceInfoList(v2);
  }
  return (int)v1;
}
