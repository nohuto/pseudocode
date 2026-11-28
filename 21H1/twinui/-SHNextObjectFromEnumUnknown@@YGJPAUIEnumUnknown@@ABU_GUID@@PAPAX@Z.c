/*
 * XREFs of ?SHNextObjectFromEnumUnknown@@YGJPAUIEnumUnknown@@ABU_GUID@@PAPAX@Z @ 0x1030F1EA
 * Callers:
 *     ?_DoesItemMatchAnd@CConditionEvaluator@@AAEJPAUICondition@@HPAW4TRIBIT@@PAH@Z @ 0x10310153 (-_DoesItemMatchAnd@CConditionEvaluator@@AAEJPAUICondition@@HPAW4TRIBIT@@PAH@Z.c)
 *     ?_DoesItemMatchOr@CConditionEvaluator@@AAEJPAUICondition@@HPAW4TRIBIT@@PAH@Z @ 0x10310461 (-_DoesItemMatchOr@CConditionEvaluator@@AAEJPAUICondition@@HPAW4TRIBIT@@PAH@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __userpurge SHNextObjectFromEnumUnknown@<eax>(
        int a1@<ecx>,
        struct IEnumUnknown *a2,
        const struct _GUID *a3,
        void **a4)
{
  int v4; // eax
  int v5; // edi
  _BYTE v7[4]; // [esp+Ch] [ebp-8h] BYREF
  _DWORD **v8; // [esp+10h] [ebp-4h] BYREF

  a2->__vftable = 0;
  v4 = (*(int (__thiscall **)(_DWORD, int, int, _DWORD ***, _BYTE *))(*(_DWORD *)a1 + 12))(
         *(_DWORD *)(*(_DWORD *)a1 + 12),
         a1,
         1,
         &v8,
         v7);
  v5 = v4;
  if ( v4 >= 0 )
  {
    if ( v4 )
    {
      return -2147467259;
    }
    else
    {
      v5 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, struct IEnumUnknown *))**v8)(
             **v8,
             v8,
             &_GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
             a2);
      ((void (__thiscall *)(_DWORD, _DWORD **))(*v8)[2])((*v8)[2], v8);
    }
  }
  return v5;
}
