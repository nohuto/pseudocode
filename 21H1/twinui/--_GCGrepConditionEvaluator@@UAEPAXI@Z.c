/*
 * XREFs of ??_GCGrepConditionEvaluator@@UAEPAXI@Z @ 0x10308ED0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$SafeRelease@UIImageList2@@@@YGXPAPAUIImageList2@@@Z @ 0x1011A6BF (--$SafeRelease@UIImageList2@@@@YGXPAPAUIImageList2@@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??1CConditionEvaluator@@UAE@XZ @ 0x103084E4 (--1CConditionEvaluator@@UAE@XZ.c)
 */

CGrepConditionEvaluator *__thiscall CGrepConditionEvaluator::`scalar deleting destructor'(
        CGrepConditionEvaluator *this,
        char a2)
{
  int v3; // ecx

  *(_DWORD *)this = &CGrepConditionEvaluator::`vftable';
  SafeRelease<IImageList2>((int *)this + 31);
  v3 = *((_DWORD *)this + 16);
  *((_DWORD *)this + 16) = 0;
  if ( v3 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  CConditionEvaluator::~CConditionEvaluator(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
