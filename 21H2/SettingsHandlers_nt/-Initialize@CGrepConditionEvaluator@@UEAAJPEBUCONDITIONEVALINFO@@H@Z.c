/*
 * XREFs of ?Initialize@CGrepConditionEvaluator@@UEAAJPEBUCONDITIONEVALINFO@@H@Z @ 0x1801C8970
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@CConditionEvaluator@@UEAAJPEBUCONDITIONEVALINFO@@H@Z @ 0x1801C6070 (-Initialize@CConditionEvaluator@@UEAAJPEBUCONDITIONEVALINFO@@H@Z.c)
 *     IUnknown_Set_0 @ 0x1802294E6 (IUnknown_Set_0.c)
 */

__int64 __fastcall CGrepConditionEvaluator::Initialize(IUnknown **this, const struct CONDITIONEVALINFO *a2, int a3)
{
  HRESULT v5; // esi

  v5 = CConditionEvaluator::Initialize((CConditionEvaluator *)this, a2, a3);
  if ( v5 >= 0 )
  {
    IUnknown_Set_0(this + 23, *((IUnknown **)a2 + 5));
    *((_DWORD *)this + 48) = *((_DWORD *)a2 + 12);
    *((_DWORD *)this + 49) = *((_DWORD *)a2 + 13);
    this[26] = (IUnknown *)*((_QWORD *)a2 + 8);
  }
  return (unsigned int)v5;
}
