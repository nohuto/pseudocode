/*
 * XREFs of ??0CFileUpdateResult@@QAE@XZ @ 0x10312D00
 * Callers:
 *     ??$MakeAndInitialize@VCFileUpdateResult@@UIFileUpdateResult@@AAPAUIFileUpdateRequest@Provider@Storage@Windows@@AAPAUIShellItem@@@Details@WRL@Microsoft@@YGJPAPAUIFileUpdateResult@@AAPAUIFileUpdateRequest@Provider@Storage@Windows@@AAPAUIShellItem@@@Z @ 0x10312C45 (--$MakeAndInitialize@VCFileUpdateResult@@UIFileUpdateResult@@AAPAUIFileUpdateRequest@Provider@St.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??0CSTARequiringThreadRefTaker@@QAE@XZ @ 0x101A9B38 (--0CSTARequiringThreadRefTaker@@QAE@XZ.c)
 */

CFileUpdateResult *__thiscall CFileUpdateResult::CFileUpdateResult(CFileUpdateResult *this)
{
  int v2; // ecx

  CSTARequiringThreadRefTaker::CSTARequiringThreadRefTaker(this);
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *((_DWORD *)this + 4) = 1;
  *((_DWORD *)this + 2) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IFileUpdateResult>::`vftable';
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 4))(*(_DWORD *)(*(_DWORD *)v2 + 4), v2);
  *(_DWORD *)this = &CFileUpdateResult::`vftable'{for `CSTARequiringThreadRefTaker'};
  *((_DWORD *)this + 2) = &CFileUpdateResult::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IFileUpdateResult>'};
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  return this;
}
