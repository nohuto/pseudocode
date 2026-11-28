/*
 * XREFs of ??1CGrepConditionEvaluator@@UAE@XZ @ 0x103087ED
 * Callers:
 *     ?GrepDoesItemMatchCondition@@YGJPBUCONDITIONEVALINFO@@PAHPAUCONDITIONEVALPROPS@@@Z @ 0x1030C64C (-GrepDoesItemMatchCondition@@YGJPBUCONDITIONEVALINFO@@PAHPAUCONDITIONEVALPROPS@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$SafeRelease@UIImageList2@@@@YGXPAPAUIImageList2@@@Z @ 0x1011A6BF (--$SafeRelease@UIImageList2@@@@YGXPAPAUIImageList2@@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??1CConditionEvaluator@@UAE@XZ @ 0x103084E4 (--1CConditionEvaluator@@UAE@XZ.c)
 */

void __thiscall CGrepConditionEvaluator::~CGrepConditionEvaluator(CGrepConditionEvaluator *this)
{
  int v2; // ecx

  *(_DWORD *)this = &CGrepConditionEvaluator::`vftable';
  SafeRelease<IImageList2>((int *)this + 31);
  v2 = *((_DWORD *)this + 16);
  *((_DWORD *)this + 16) = 0;
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  CConditionEvaluator::~CConditionEvaluator(this);
}
