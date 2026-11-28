/*
 * XREFs of ??1?$ComPtr@VCTargetFileRequest@@@WRL@Microsoft@@QEAA@XZ @ 0x18031259C
 * Callers:
 *     _Microsoft::WRL::Details::Make_CTargetFileRequest_Microsoft::WRL::WeakRef_&__::_1_::dtor$0 @ 0x1803116C2 (_Microsoft--WRL--Details--Make_CTargetFileRequest_Microsoft--WRL--WeakRef_-__--_1_--dtor$0.c)
 *     _CFileSavePickerUIBase::OnSaveFileRequested_::_1_::dtor$0 @ 0x1803133CD (_CFileSavePickerUIBase--OnSaveFileRequested_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIModalExperienceEventArgs@ModalExperience@Shell@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802B6E80 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIMod_ea_1802B6E80.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CTargetFileRequest>::~ComPtr<CTargetFileRequest>(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs,Microsoft::WRL::FtmBase>::Release(result);
  }
  return result;
}
