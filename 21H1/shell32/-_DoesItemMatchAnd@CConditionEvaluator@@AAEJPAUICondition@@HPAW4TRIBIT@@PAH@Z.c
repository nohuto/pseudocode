/*
 * XREFs of ?_DoesItemMatchAnd@CConditionEvaluator@@AAEJPAUICondition@@HPAW4TRIBIT@@PAH@Z @ 0x69A60EDE
 * Callers:
 *     ?_DoesItemMatchConditionWorker@CConditionEvaluator@@AAEJPAUICondition@@HPAW4TRIBIT@@PAH@Z @ 0x69A6104D (-_DoesItemMatchConditionWorker@CConditionEvaluator@@AAEJPAUICondition@@HPAW4TRIBIT@@PAH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHNextObjectFromEnumUnknown@@YGJPAUIEnumUnknown@@ABU_GUID@@PAPAX@Z @ 0x69A21750 (-SHNextObjectFromEnumUnknown@@YGJPAUIEnumUnknown@@ABU_GUID@@PAPAX@Z.c)
 *     ?_DoesItemMatchConditionWorker@CConditionEvaluator@@AAEJPAUICondition@@HPAW4TRIBIT@@PAH@Z @ 0x69A6104D (-_DoesItemMatchConditionWorker@CConditionEvaluator@@AAEJPAUICondition@@HPAW4TRIBIT@@PAH@Z.c)
 *     _SetEvalStateEx@12 @ 0x69A67788 (_SetEvalStateEx@12.c)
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
  int *v10; // edx
  const struct _GUID *v12; // [esp-4h] [ebp-38h]
  void **v13; // [esp+0h] [ebp-34h]
  int v15; // [esp+10h] [ebp-24h]
  int DoesItemMatchConditionWorker; // [esp+14h] [ebp-20h]
  int v17; // [esp+1Ch] [ebp-18h]
  void *v18; // [esp+20h] [ebp-14h] BYREF
  struct IEnumUnknown v19; // [esp+24h] [ebp-10h] BYREF
  int v20; // [esp+28h] [ebp-Ch] BYREF
  int v21; // [esp+2Ch] [ebp-8h] BYREF

  if ( a6 )
    *a6 = 0;
  v6 = ((int (__thiscall *)(HRESULT (__stdcall *)(ICondition *, const IID *const, void **), struct ICondition *, GUID *, void **))a3->lpVtbl->GetSubConditions)(
         a3->lpVtbl->GetSubConditions,
         a3,
         &_GUID_00000100_0000_0000_c000_000000000046,
         &v18);
  DoesItemMatchConditionWorker = v6;
  if ( v6 >= 0 )
  {
    v15 = 0;
    v12 = a2;
    v7 = 1;
    v17 = 1;
    v8 = a6 != 0;
    while ( v7 != 2 || v8 )
    {
      if ( v6 < 0 )
        goto LABEL_28;
      if ( SHNextObjectFromEnumUnknown((int)&_GUID_0fc988d4_c935_4b97_a973_46282ea175c8, (int)v18, &v19, v12, v13) < 0 )
      {
        v7 = v17;
        break;
      }
      v20 = 0;
      v21 = 0;
      DoesItemMatchConditionWorker = CConditionEvaluator::_DoesItemMatchConditionWorker(
                                       this,
                                       (struct ICondition *)v19.__vftable,
                                       a4,
                                       (enum TRIBIT *)&v21,
                                       v8 ? &v20 : 0);
      if ( DoesItemMatchConditionWorker >= 0 )
      {
        if ( v21 )
        {
          if ( v21 == 2 )
            v17 = 2;
          else
            v8 = v8 && (v21 == 1 || v20);
        }
        else
        {
          v15 = 1;
        }
      }
      (*((void (__thiscall **)(_DWORD, IEnumUnknown_vtbl *))v19.QueryInterface + 2))(
        *((_DWORD *)v19.QueryInterface + 2),
        v19.__vftable);
      v6 = DoesItemMatchConditionWorker;
      v7 = v17;
    }
    if ( v6 < 0 )
    {
LABEL_28:
      v10 = (int *)a5;
      goto LABEL_29;
    }
    if ( v7 == 2 )
      v9 = 2;
    else
      v9 = v15 == 0;
    v10 = (int *)a5;
    *(_DWORD *)a5 = v9;
    if ( a6 && v7 == 2 )
      *a6 = v8;
LABEL_29:
    SetEvalStateEx(a3, (unsigned int)L"ES", *v10);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v18 + 8))(*(_DWORD *)(*(_DWORD *)v18 + 8), v18);
    return DoesItemMatchConditionWorker;
  }
  return v6;
}
