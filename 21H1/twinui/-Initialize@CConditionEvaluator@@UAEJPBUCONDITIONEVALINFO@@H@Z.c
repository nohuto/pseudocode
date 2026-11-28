/*
 * XREFs of ?Initialize@CConditionEvaluator@@UAEJPBUCONDITIONEVALINFO@@H@Z @ 0x1030CED0
 * Callers:
 *     ?Initialize@CGrepConditionEvaluator@@UAEJPBUCONDITIONEVALINFO@@H@Z @ 0x1030D060 (-Initialize@CGrepConditionEvaluator@@UAEJPBUCONDITIONEVALINFO@@H@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Create@?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QAEHH@Z @ 0x10309CA2 (-Create@-$CDPA_Base@UICondition@@V-$CTContainer_PolicyRelease@UICondition@@@@@@QAEHH@Z.c)
 *     ?GetSystemNormalization@@YGKXZ @ 0x1030C0BB (-GetSystemNormalization@@YGKXZ.c)
 *     _GetEvalStateEx@12 @ 0x103128CD (_GetEvalStateEx@12.c)
 */

HRESULT __thiscall CConditionEvaluator::Initialize(
        CConditionEvaluator *this,
        const struct CONDITIONEVALINFO *a2,
        int a3)
{
  int v4; // ecx
  HRESULT result; // eax
  int v6; // esi
  int v7; // eax
  int v8; // [esp+Ch] [ebp-4h] BYREF

  v4 = *((_DWORD *)a2 + 1);
  if ( v4 )
  {
    if ( *((_DWORD *)a2 + 9) )
    {
      IUnknown_Set((IUnknown **)this + 2, *((IUnknown **)a2 + 1));
    }
    else
    {
      result = (*(int (__thiscall **)(_DWORD, int, char *))(*(_DWORD *)v4 + 56))(
                 *(_DWORD *)(*(_DWORD *)v4 + 56),
                 v4,
                 (char *)this + 8);
      if ( result < 0 )
        return result;
    }
  }
  IUnknown_Set((IUnknown **)this + 1, *(IUnknown **)a2);
  IUnknown_Set((IUnknown **)this + 5, *((IUnknown **)a2 + 4));
  IUnknown_Set((IUnknown **)this + 6, *((IUnknown **)a2 + 5));
  *((_DWORD *)this + 3) = *((_DWORD *)a2 + 2);
  *((_DWORD *)this + 4) = *((_DWORD *)a2 + 3);
  if ( (int)GetEvalStateEx(&v8) < 0 || (v6 = 1, v8 != 1) )
    v6 = 0;
  v7 = ~(unsigned __int8)GetSystemNormalization() & 2 | 0x8030001;
  if ( v6 )
    v7 &= ~0x8000000u;
  *((_DWORD *)this + 12) = v7;
  if ( !CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::Create((HDPA *)this + 13, 8)
    || !CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::Create((HDPA *)this + 14, 4) )
  {
    return -2147024882;
  }
  result = 0;
  if ( a3 )
    return PSCreatePropertyChangeArray(0, 0, 0, 0, &_GUID_380f5cad_1b5e_42f2_805d_637fd392d31e, (void **)this + 7);
  return result;
}
