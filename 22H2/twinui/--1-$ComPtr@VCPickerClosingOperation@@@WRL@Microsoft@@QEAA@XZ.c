/*
 * XREFs of ??1?$ComPtr@VCPickerClosingOperation@@@WRL@Microsoft@@QEAA@XZ @ 0x180272658
 * Callers:
 *     __lambda_febbaeedf811a54b148b08559d2df5df_::operator()_::_1_::dtor$1 @ 0x180274670 (__lambda_febbaeedf811a54b148b08559d2df5df_--operator()_--_1_--dtor$1.c)
 *     _Microsoft::WRL::Details::Make_CPickerClosingOperation_CAutoHandle_void____&__::_1_::dtor$0 @ 0x18030BB4D (_Microsoft--WRL--Details--Make_CPickerClosingOperation_CAutoHandle_void____-__--_1_--dtor$0.c)
 *     _CFileOpenPickerUIBase::v_OnClosing_::_1_::dtor$1 @ 0x180310D67 (_CFileOpenPickerUIBase--v_OnClosing_--_1_--dtor$1.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIContactCardExperience@PlatformExtensions@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801CE5D0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIContactCardExper.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CPickerClosingOperation>::~ComPtr<CPickerClosingOperation>(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::PlatformExtensions::IContactCardExperience,Microsoft::WRL::FtmBase>::Release(result);
  }
  return result;
}
