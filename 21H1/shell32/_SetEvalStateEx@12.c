/*
 * XREFs of _SetEvalStateEx@12 @ 0x69A67788
 * Callers:
 *     ?EvalValueChunk@CGrepConditionEvaluator@@AAEJPAUICondition@@PAW4TRIBIT@@@Z @ 0x69A5D363 (-EvalValueChunk@CGrepConditionEvaluator@@AAEJPAUICondition@@PAW4TRIBIT@@@Z.c)
 *     ?FinalizeDeferredConditions@CConditionEvaluator@@QAEJXZ @ 0x69A5D7CB (-FinalizeDeferredConditions@CConditionEvaluator@@QAEJXZ.c)
 *     ?GrepText@CGrep@@QAEJABUtagSTAT_CHUNK@@PAVCConditionEvaluator@@PAW4TRIBIT@@@Z @ 0x69A5E203 (-GrepText@CGrep@@QAEJABUtagSTAT_CHUNK@@PAVCConditionEvaluator@@PAW4TRIBIT@@@Z.c)
 *     ?_DoesItemMatchAnd@CConditionEvaluator@@AAEJPAUICondition@@HPAW4TRIBIT@@PAH@Z @ 0x69A60EDE (-_DoesItemMatchAnd@CConditionEvaluator@@AAEJPAUICondition@@HPAW4TRIBIT@@PAH@Z.c)
 *     ?_DoesItemMatchOr@CConditionEvaluator@@AAEJPAUICondition@@HPAW4TRIBIT@@PAH@Z @ 0x69A61240 (-_DoesItemMatchOr@CConditionEvaluator@@AAEJPAUICondition@@HPAW4TRIBIT@@PAH@Z.c)
 *     ?v_DoesItemMatchLeafCondition@CConditionEvaluator@@MAEJABUtagPROPVARIANT@@ABU_tagpropertykey@@W4tagCONDITION_OPERATION@@PAUICondition@@HPAW4TRIBIT@@PAH@Z @ 0x69A63390 (-v_DoesItemMatchLeafCondition@CConditionEvaluator@@MAEJABUtagPROPVARIANT@@ABU_tagpropertykey@@W4.c)
 *     ?v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MAEJABUtagPROPVARIANT@@ABU_tagpropertykey@@W4tagCONDITION_OPERATION@@PAUICondition@@HPAW4TRIBIT@@PAH@Z @ 0x69A63740 (-v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MAEJABUtagPROPVARIANT@@ABU_tagpropertykey.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __fastcall SetEvalStateEx(_DWORD **a1, unsigned int a2, int a3)
{
  HRESULT v4; // edi
  void *v6; // [esp+10h] [ebp-2Ch] BYREF
  void *v7; // [esp+14h] [ebp-28h] BYREF
  void *v8; // [esp+18h] [ebp-24h] BYREF
  LPVOID ppv; // [esp+1Ch] [ebp-20h] BYREF
  PROPVARIANT pvar; // [esp+20h] [ebp-1Ch] BYREF

  v4 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**a1)(
         **a1,
         a1,
         &_GUID_dbc3cbf5_4131_4730_a738_0684ebfeae43,
         &v8);
  if ( v4 >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, void *, int *, GUID *, LPVOID *))(*(_DWORD *)v8 + 16))(
           *(_DWORD *)(*(_DWORD *)v8 + 16),
           v8,
           dword_6987C924,
           &_GUID_522e34a4_07f7_40a1_94d0_1bfe832efc3a,
           &ppv) >= 0
      || (v4 = CoCreateInstance(&CLSID_ConditionAttribute, 0, 1u, &_GUID_522e34a4_07f7_40a1_94d0_1bfe832efc3a, &ppv),
          v4 >= 0) )
    {
      v4 = (**(int (__thiscall ***)(_DWORD, LPVOID, GUID *, void **))ppv)(
             **(_DWORD **)ppv,
             ppv,
             &_GUID_a6087428_3be3_4d73_b308_7c04a540bf1a,
             &v6);
      if ( v4 >= 0 )
      {
        v4 = (*(int (__thiscall **)(_DWORD, void *, int *, GUID *, void **))(*(_DWORD *)v6 + 12))(
               *(_DWORD *)(*(_DWORD *)v6 + 12),
               v6,
               OID_PropertyStore,
               &_GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
               &v7);
        if ( v4 >= 0 )
        {
          *(_QWORD *)&pvar.vt = 3LL;
          pvar.hVal.QuadPart = (unsigned int)a3;
          v4 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, PROPVARIANT *))(*(_DWORD *)v7 + 16))(
                 *(_DWORD *)(*(_DWORD *)v7 + 16),
                 v7,
                 a2,
                 &pvar);
          if ( v4 >= 0 )
            v4 = (*(int (__thiscall **)(_DWORD, void *, int *, LPVOID))(*(_DWORD *)v8 + 12))(
                   *(_DWORD *)(*(_DWORD *)v8 + 12),
                   v8,
                   dword_6987C924,
                   ppv);
          PropVariantClear(&pvar);
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
      }
      (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
  }
  return v4;
}
