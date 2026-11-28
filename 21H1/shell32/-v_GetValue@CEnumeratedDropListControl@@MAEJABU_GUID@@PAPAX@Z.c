/*
 * XREFs of ?v_GetValue@CEnumeratedDropListControl@@MAEJABU_GUID@@PAPAX@Z @ 0x69B0FF30
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?_GetFilterCondition@CEnumeratedDropListControl@@AAEJPAPAUIFilterCondition@@@Z @ 0x69B0E8D7 (-_GetFilterCondition@CEnumeratedDropListControl@@AAEJPAPAUIFilterCondition@@@Z.c)
 *     ?v_GetValue@CDropListControlBase@@MAEJABU_GUID@@PAPAX@Z @ 0x69B0FE60 (-v_GetValue@CDropListControlBase@@MAEJABU_GUID@@PAPAX@Z.c)
 */

int __thiscall CEnumeratedDropListControl::v_GetValue(
        CEnumeratedDropListControl *this,
        struct _GUID *a2,
        struct IFilterCondition **a3)
{
  int result; // eax
  const struct _GUID *v5; // [esp+0h] [ebp-4h]
  const struct _GUID *savedregs; // [esp+4h] [ebp+0h]

  if ( !IsEqualGUID(v5, savedregs) )
    return CDropListControlBase::v_GetValue(this, a2, (void **)a3);
  if ( !*((_DWORD *)this + 11) )
    return CDropListControlBase::v_GetValue(this, a2, (void **)a3);
  result = CEnumeratedDropListControl::_GetFilterCondition(this, a3);
  if ( result < 0 )
    return CDropListControlBase::v_GetValue(this, a2, (void **)a3);
  return result;
}
