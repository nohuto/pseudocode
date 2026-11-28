/*
 * XREFs of ??1CGrep@@QAE@XZ @ 0x1030878A
 * Callers:
 *     ?DoesContentMatchCondition@CGrepConditionEvaluator@@QAEJPAW4TRIBIT@@@Z @ 0x1030A36E (-DoesContentMatchCondition@CGrepConditionEvaluator@@QAEJPAW4TRIBIT@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$SafeRelease@UIImageList2@@@@YGXPAPAUIImageList2@@@Z @ 0x1011A6BF (--$SafeRelease@UIImageList2@@@@YGXPAPAUIImageList2@@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void __thiscall CGrep::~CGrep(CGrep *this)
{
  (*(void (__thiscall **)(_DWORD, _DWORD))(**(_DWORD **)this + 8))(*(_DWORD *)(**(_DWORD **)this + 8), *(_DWORD *)this);
  SafeRelease<IImageList2>((int *)this + 1);
  LocalFree(*((HLOCAL *)this + 28));
  LocalFree(*((HLOCAL *)this + 31));
}
