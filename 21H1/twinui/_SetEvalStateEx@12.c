/*
 * XREFs of _SetEvalStateEx@12 @ 0x10312A73
 * Callers:
 *     ?EvalValueChunk@CGrepConditionEvaluator@@AAEJPAUICondition@@PAW4TRIBIT@@@Z @ 0x1030A831 (-EvalValueChunk@CGrepConditionEvaluator@@AAEJPAUICondition@@PAW4TRIBIT@@@Z.c)
 *     ?FinalizeDeferredConditions@CConditionEvaluator@@QAEJXZ @ 0x1030AE09 (-FinalizeDeferredConditions@CConditionEvaluator@@QAEJXZ.c)
 *     ?GrepText@CGrep@@QAEJABUtagSTAT_CHUNK@@PAVCConditionEvaluator@@PAW4TRIBIT@@@Z @ 0x1030C7A8 (-GrepText@CGrep@@QAEJABUtagSTAT_CHUNK@@PAVCConditionEvaluator@@PAW4TRIBIT@@@Z.c)
 *     ?_DoesItemMatchAnd@CConditionEvaluator@@AAEJPAUICondition@@HPAW4TRIBIT@@PAH@Z @ 0x10310153 (-_DoesItemMatchAnd@CConditionEvaluator@@AAEJPAUICondition@@HPAW4TRIBIT@@PAH@Z.c)
 *     ?_DoesItemMatchOr@CConditionEvaluator@@AAEJPAUICondition@@HPAW4TRIBIT@@PAH@Z @ 0x10310461 (-_DoesItemMatchOr@CConditionEvaluator@@AAEJPAUICondition@@HPAW4TRIBIT@@PAH@Z.c)
 *     ?v_DoesItemMatchLeafCondition@CConditionEvaluator@@MAEJABUtagPROPVARIANT@@ABU_tagpropertykey@@W4tagCONDITION_OPERATION@@PAUICondition@@HPAW4TRIBIT@@PAH@Z @ 0x103121A0 (-v_DoesItemMatchLeafCondition@CConditionEvaluator@@MAEJABUtagPROPVARIANT@@ABU_tagpropertykey@@W4.c)
 *     ?v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MAEJABUtagPROPVARIANT@@ABU_tagpropertykey@@W4tagCONDITION_OPERATION@@PAUICondition@@HPAW4TRIBIT@@PAH@Z @ 0x10312550 (-v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MAEJABUtagPROPVARIANT@@ABU_tagpropertykey.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

HRESULT __fastcall SetEvalStateEx(_DWORD **a1, int a2, unsigned int a3)
{
  HRESULT Instance; // edi
  PROPVARIANT pvar; // [esp+10h] [ebp-24h] BYREF
  int v7; // [esp+20h] [ebp-14h] BYREF
  int v8; // [esp+24h] [ebp-10h] BYREF
  int v9; // [esp+28h] [ebp-Ch] BYREF
  LPVOID ppv[2]; // [esp+2Ch] [ebp-8h] BYREF

  Instance = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**a1)(
               **a1,
               a1,
               &_GUID_dbc3cbf5_4131_4730_a738_0684ebfeae43,
               &v9);
  if ( Instance >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, int, int *, GUID *, LPVOID *))(*(_DWORD *)v9 + 16))(
           *(_DWORD *)(*(_DWORD *)v9 + 16),
           v9,
           dword_10089F64,
           &_GUID_522e34a4_07f7_40a1_94d0_1bfe832efc3a,
           ppv) >= 0
      || (Instance = CoCreateInstance(
                       &CLSID_ConditionAttribute,
                       0,
                       1u,
                       &_GUID_522e34a4_07f7_40a1_94d0_1bfe832efc3a,
                       ppv),
          Instance >= 0) )
    {
      Instance = (**(int (__thiscall ***)(_DWORD, LPVOID, GUID *, int *))ppv[0])(
                   **(_DWORD **)ppv[0],
                   ppv[0],
                   &_GUID_a6087428_3be3_4d73_b308_7c04a540bf1a,
                   &v7);
      if ( Instance >= 0 )
      {
        Instance = (*(int (__thiscall **)(_DWORD, int, int *, GUID *, int *))(*(_DWORD *)v7 + 12))(
                     *(_DWORD *)(*(_DWORD *)v7 + 12),
                     v7,
                     OID_PropertyStore,
                     &_GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                     &v8);
        if ( Instance >= 0 )
        {
          *(_QWORD *)&pvar.vt = 3LL;
          pvar.hVal.QuadPart = a3;
          Instance = (*(int (__thiscall **)(_DWORD, int, int, PROPVARIANT *))(*(_DWORD *)v8 + 16))(
                       *(_DWORD *)(*(_DWORD *)v8 + 16),
                       v8,
                       a2,
                       &pvar);
          if ( Instance >= 0 )
            Instance = (*(int (__thiscall **)(_DWORD, int, int *, LPVOID))(*(_DWORD *)v9 + 12))(
                         *(_DWORD *)(*(_DWORD *)v9 + 12),
                         v9,
                         dword_10089F64,
                         ppv[0]);
          PropVariantClear(&pvar);
          (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
        }
        (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
      }
      (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv[0] + 8))(*(_DWORD *)(*(_DWORD *)ppv[0] + 8), ppv[0]);
    }
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
  }
  return Instance;
}
