/*
 * XREFs of ?_DoesItemMatchAnd@CConditionEvaluator@@AAEJPAUICondition@@HPAW4TRIBIT@@PAH@Z @ 0x10310153
 * Callers:
 *     ?_DoesItemMatchConditionWorker@CConditionEvaluator@@AAEJPAUICondition@@HPAW4TRIBIT@@PAH@Z @ 0x1031029D (-_DoesItemMatchConditionWorker@CConditionEvaluator@@AAEJPAUICondition@@HPAW4TRIBIT@@PAH@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?SHNextObjectFromEnumUnknown@@YGJPAUIEnumUnknown@@ABU_GUID@@PAPAX@Z @ 0x1030F1EA (-SHNextObjectFromEnumUnknown@@YGJPAUIEnumUnknown@@ABU_GUID@@PAPAX@Z.c)
 *     ?_DoesItemMatchConditionWorker@CConditionEvaluator@@AAEJPAUICondition@@HPAW4TRIBIT@@PAH@Z @ 0x1031029D (-_DoesItemMatchConditionWorker@CConditionEvaluator@@AAEJPAUICondition@@HPAW4TRIBIT@@PAH@Z.c)
 *     _SetEvalStateEx@12 @ 0x10312A73 (_SetEvalStateEx@12.c)
 */

int __userpurge CConditionEvaluator::_DoesItemMatchAnd@<eax>(
        CConditionEvaluator *this@<ecx>,
        const struct _GUID *a2@<ebx>,
        struct ICondition *a3,
        int a4,
        enum TRIBIT *a5,
        int *a6)
{
  int v6; // esi
  int v7; // ecx
  BOOL v8; // ebx
  int v9; // eax
  const struct _GUID *v11; // [esp-4h] [ebp-2Ch]
  void **v12; // [esp+0h] [ebp-28h]
  int v14; // [esp+Ch] [ebp-1Ch] BYREF
  int v15; // [esp+10h] [ebp-18h]
  IEnumUnknown v16; // [esp+14h] [ebp-14h] BYREF
  int v17; // [esp+18h] [ebp-10h] BYREF
  int v18; // [esp+1Ch] [ebp-Ch] BYREF
  int DoesItemMatchConditionWorker; // [esp+20h] [ebp-8h]
  int v20; // [esp+24h] [ebp-4h]

  if ( a6 )
    *a6 = 0;
  v6 = ((int (__thiscall *)(HRESULT (__stdcall *)(ICondition *, const IID *const, void **), struct ICondition *, GUID *, int *))a3->lpVtbl->GetSubConditions)(
         a3->lpVtbl->GetSubConditions,
         a3,
         &_GUID_00000100_0000_0000_c000_000000000046,
         &v14);
  DoesItemMatchConditionWorker = v6;
  if ( v6 >= 0 )
  {
    v15 = 0;
    v11 = a2;
    v7 = 1;
    v20 = 1;
    v8 = a6 != 0;
    while ( v7 != 2 || v8 )
    {
      if ( v6 < 0 )
        goto LABEL_28;
      if ( SHNextObjectFromEnumUnknown(v14, &v16, v11, v12) < 0 )
      {
        v7 = v20;
        break;
      }
      v17 = 0;
      v18 = 0;
      DoesItemMatchConditionWorker = CConditionEvaluator::_DoesItemMatchConditionWorker(
                                       this,
                                       (struct ICondition *)v16.__vftable,
                                       a4,
                                       (enum TRIBIT *)&v18,
                                       v8 ? &v17 : 0);
      if ( DoesItemMatchConditionWorker >= 0 )
      {
        if ( v18 )
        {
          if ( v18 == 2 )
            v20 = 2;
          else
            v8 = v8 && (v18 == 1 || v17);
        }
        else
        {
          v15 = 1;
        }
      }
      (*((void (__thiscall **)(_DWORD, IEnumUnknown_vtbl *))v16.QueryInterface + 2))(
        *((_DWORD *)v16.QueryInterface + 2),
        v16.__vftable);
      v6 = DoesItemMatchConditionWorker;
      v7 = v20;
    }
    if ( v6 >= 0 )
    {
      v9 = v7 == 2 ? 2 : v15 == 0;
      *(_DWORD *)a5 = v9;
      if ( a6 )
      {
        if ( v7 == 2 )
          *a6 = v8;
      }
    }
LABEL_28:
    SetEvalStateEx(*(_DWORD *)a5);
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v14 + 8))(*(_DWORD *)(*(_DWORD *)v14 + 8), v14);
    return DoesItemMatchConditionWorker;
  }
  return v6;
}
