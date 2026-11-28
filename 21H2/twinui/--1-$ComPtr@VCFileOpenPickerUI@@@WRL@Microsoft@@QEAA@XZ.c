/*
 * XREFs of ??1?$ComPtr@VCFileOpenPickerUI@@@WRL@Microsoft@@QEAA@XZ @ 0x1802FB98C
 * Callers:
 *     _Microsoft::WRL::Details::Make_CFileOpenPickerUI_Microsoft::WRL::WeakRef_&__::_1_::dtor$0 @ 0x1802F9C12 (_Microsoft--WRL--Details--Make_CFileOpenPickerUI_Microsoft--WRL--WeakRef_-__--_1_--dtor$0.c)
 *     _CFileOpenPickerActivatedEventArgs::RuntimeClassInitialize_::_1_::dtor$4 @ 0x1803046F1 (_CFileOpenPickerActivatedEventArgs--RuntimeClassInitialize_--_1_--dtor$4.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$MixIn@VCFileSavePickerUI@@VCFileSavePickerUIBase@@$00@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180303D30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$MixIn@VCFileSav.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CFileOpenPickerUI>::~ComPtr<CFileOpenPickerUI>(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::MixIn<CFileSavePickerUI,CFileSavePickerUIBase,1>>::Release(result);
  }
  return result;
}
