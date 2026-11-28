/*
 * XREFs of ??1CConditionEvaluator@@UAE@XZ @ 0x103084E4
 * Callers:
 *     ??1CGrepConditionEvaluator@@UAE@XZ @ 0x103087ED (--1CGrepConditionEvaluator@@UAE@XZ.c)
 *     ??_GCConditionEvaluator@@UAEPAXI@Z @ 0x10308BD0 (--_GCConditionEvaluator@@UAEPAXI@Z.c)
 *     ??_GCGrepConditionEvaluator@@UAEPAXI@Z @ 0x10308ED0 (--_GCGrepConditionEvaluator@@UAEPAXI@Z.c)
 *     ?GrepDoesItemMatchCondition@@YGJPBUCONDITIONEVALINFO@@PAHPAUCONDITIONEVALPROPS@@@Z @ 0x1030C64C (-GrepDoesItemMatchCondition@@YGJPBUCONDITIONEVALINFO@@PAHPAUCONDITIONEVALPROPS@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$SafeRelease@UIImageList2@@@@YGXPAPAUIImageList2@@@Z @ 0x1011A6BF (--$SafeRelease@UIImageList2@@@@YGXPAPAUIImageList2@@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?IsProcessShutdownInProgress@@YG_NXZ @ 0x1015230F (-IsProcessShutdownInProgress@@YG_NXZ.c)
 *     ?Destroy@?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QAEHXZ @ 0x1030A291 (-Destroy@-$CDPA_Base@UICondition@@V-$CTContainer_PolicyRelease@UICondition@@@@@@QAEHXZ.c)
 */

void __thiscall CConditionEvaluator::~CConditionEvaluator(CConditionEvaluator *this)
{
  int v2; // ecx
  int v3; // ecx
  int v4; // ecx

  v2 = *((_DWORD *)this + 1);
  *(_DWORD *)this = &CConditionEvaluator::`vftable';
  *((_DWORD *)this + 1) = 0;
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  SafeRelease<IImageList2>((int *)this + 2);
  v3 = *((_DWORD *)this + 5);
  *((_DWORD *)this + 5) = 0;
  if ( v3 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  SafeRelease<IImageList2>((int *)this + 6);
  v4 = *((_DWORD *)this + 7);
  *((_DWORD *)this + 7) = 0;
  if ( v4 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  if ( *((_DWORD *)this + 14) && !IsProcessShutdownInProgress() )
    CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::Destroy((char *)this + 56);
  if ( *((_DWORD *)this + 13) )
  {
    if ( !IsProcessShutdownInProgress() )
      CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::Destroy((char *)this + 52);
  }
}
