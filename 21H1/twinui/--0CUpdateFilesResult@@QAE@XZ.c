/*
 * XREFs of ??0CUpdateFilesResult@@QAE@XZ @ 0x1032A0D8
 * Callers:
 *     ??$MakeAndInitialize@VCUpdateFilesResult@@UIUpdateFilesResult@Pickers@Storage@Windows@@PAUIFileUpdateResult@@PAUIStreamedFileDataRequestedCallback@@@Details@WRL@Microsoft@@YGJPAPAUIUpdateFilesResult@Pickers@Storage@Windows@@$$QAPAUIFileUpdateResult@@$$QAPAUIStreamedFileDataRequestedCallback@@@Z @ 0x1032968A (--$MakeAndInitialize@VCUpdateFilesResult@@UIUpdateFilesResult@Pickers@Storage@Windows@@PAUIFileU.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??0?$RuntimeClass@UIUpdateFilesResult@Pickers@Storage@Windows@@U?$CloakedIid@UIUpdateFilesResultInternal@@@WRL@Microsoft@@@WRL@Microsoft@@QAE@XZ @ 0x10329D5A (--0-$RuntimeClass@UIUpdateFilesResult@Pickers@Storage@Windows@@U-$CloakedIid@UIUpdateFilesResult.c)
 */

CUpdateFilesResult *__thiscall CUpdateFilesResult::CUpdateFilesResult(CUpdateFilesResult *this)
{
  *(_DWORD *)this = &CThreadRefTaker::`vftable';
  *((_DWORD *)this + 1) = 0;
  SHGetThreadRef((IUnknown **)this + 1);
  Microsoft::WRL::RuntimeClass<Windows::Storage::Pickers::IUpdateFilesResult,Microsoft::WRL::CloakedIid<IUpdateFilesResultInternal>>::RuntimeClass<Windows::Storage::Pickers::IUpdateFilesResult,Microsoft::WRL::CloakedIid<IUpdateFilesResultInternal>>((_DWORD *)this + 2);
  *(_DWORD *)this = &CUpdateFilesResult::`vftable'{for `CThreadRefTaker'};
  *((_DWORD *)this + 2) = &CUpdateFilesResult::`vftable'{for `Microsoft::WRL::RuntimeClass<Windows::Storage::Pickers::IUpdateFilesResult,Microsoft::WRL::CloakedIid<IUpdateFilesResultInternal>>'};
  *((_DWORD *)this + 3) = &CUpdateFilesResult::`vftable'{for `IWeakReferenceSource'};
  *((_DWORD *)this + 4) = &CUpdateFilesResult::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::CloakedIid<IUpdateFilesResultInternal>>'};
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  return this;
}
