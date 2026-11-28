/*
 * XREFs of _GetEvalStateEx@12 @ 0x69A64951
 * Callers:
 *     ?DoesContentMatchCondition@CGrepConditionEvaluator@@QAEJPAW4TRIBIT@@@Z @ 0x69A5D0A0 (-DoesContentMatchCondition@CGrepConditionEvaluator@@QAEJPAW4TRIBIT@@@Z.c)
 *     ?FinalizeDeferredConditions@CConditionEvaluator@@QAEJXZ @ 0x69A5D7CB (-FinalizeDeferredConditions@CConditionEvaluator@@QAEJXZ.c)
 *     ?GrepText@CGrep@@QAEJABUtagSTAT_CHUNK@@PAVCConditionEvaluator@@PAW4TRIBIT@@@Z @ 0x69A5E203 (-GrepText@CGrep@@QAEJABUtagSTAT_CHUNK@@PAVCConditionEvaluator@@PAW4TRIBIT@@@Z.c)
 *     ?Initialize@CConditionEvaluator@@UAEJPBUCONDITIONEVALINFO@@H@Z @ 0x69A5E730 (-Initialize@CConditionEvaluator@@UAEJPBUCONDITIONEVALINFO@@H@Z.c)
 *     ?_DoesItemMatchConditionWorker@CConditionEvaluator@@AAEJPAUICondition@@HPAW4TRIBIT@@PAH@Z @ 0x69A6104D (-_DoesItemMatchConditionWorker@CConditionEvaluator@@AAEJPAUICondition@@HPAW4TRIBIT@@PAH@Z.c)
 *     ?v_DoesItemMatchLeafCondition@CConditionEvaluator@@MAEJABUtagPROPVARIANT@@ABU_tagpropertykey@@W4tagCONDITION_OPERATION@@PAUICondition@@HPAW4TRIBIT@@PAH@Z @ 0x69A63390 (-v_DoesItemMatchLeafCondition@CConditionEvaluator@@MAEJABUtagPROPVARIANT@@ABU_tagpropertykey@@W4.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __fastcall GetEvalStateEx(int (__thiscall ***a1)(_DWORD, _DWORD, GUID *, void **), LONG a2, LONG *a3)
{
  int (__thiscall *v3)(_DWORD, _DWORD, GUID *, void **); // ecx
  HRESULT v4; // edi
  void *v7; // [esp+Ch] [ebp-28h] BYREF
  void *v8; // [esp+10h] [ebp-24h] BYREF
  void *v9; // [esp+14h] [ebp-20h] BYREF
  PROPVARIANT propvarIn; // [esp+18h] [ebp-1Ch] BYREF
  LONG plRet; // [esp+28h] [ebp-Ch] BYREF

  v3 = **a1;
  plRet = a2;
  v4 = v3(v3, a1, &_GUID_dbc3cbf5_4131_4730_a738_0684ebfeae43, &v7);
  if ( v4 >= 0 )
  {
    v4 = (*(int (__thiscall **)(_DWORD, void *, int *, GUID *, void **))(*(_DWORD *)v7 + 16))(
           *(_DWORD *)(*(_DWORD *)v7 + 16),
           v7,
           dword_6987C924,
           &_GUID_a6087428_3be3_4d73_b308_7c04a540bf1a,
           &v8);
    if ( v4 >= 0 )
    {
      v4 = (*(int (__thiscall **)(_DWORD, void *, int *, GUID *, void **))(*(_DWORD *)v8 + 12))(
             *(_DWORD *)(*(_DWORD *)v8 + 12),
             v8,
             OID_PropertyStore,
             &_GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
             &v9);
      if ( v4 >= 0 )
      {
        v4 = (*(int (__thiscall **)(_DWORD, void *, LONG, PROPVARIANT *))(*(_DWORD *)v9 + 12))(
               *(_DWORD *)(*(_DWORD *)v9 + 12),
               v9,
               plRet,
               &propvarIn);
        if ( v4 >= 0 )
        {
          v4 = PropVariantToInt32(&propvarIn, &plRet);
          if ( v4 >= 0 )
            *a3 = plRet;
          PropVariantClear(&propvarIn);
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  }
  return v4;
}
