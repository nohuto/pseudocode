/*
 * XREFs of ?GetObjectW@CPropVariant@@QBEJABU_GUID@@PAPAX@Z @ 0x69B690FD
 * Callers:
 *     ?GetKnownObjectFromStream@CPropVariant@@QAEJPBQBU_GUID@@IABU2@PAPAX@Z @ 0x69B68F84 (-GetKnownObjectFromStream@CPropVariant@@QAEJPBQBU_GUID@@IABU2@PAPAX@Z.c)
 *     ??$GetObjectW@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@ABU_GUID@@PAPAX@Z @ 0x69BDAE10 (--$GetObjectW@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagproperty.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CPropVariant::GetObjectW(CPropVariant *this, const struct _GUID *a2, void **a3)
{
  int result; // eax

  result = -2147467262;
  *a3 = 0;
  if ( *(_WORD *)this == 13 || *(_WORD *)this == 66 )
    return (***((int (__thiscall ****)(_DWORD, _DWORD, const struct _GUID *, void **))this + 2))(
             ***((_DWORD ***)this + 2),
             *((_DWORD *)this + 2),
             a2,
             a3);
  return result;
}
