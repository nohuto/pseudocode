/*
 * XREFs of ?GetObjectW@CPropVariant@@QBEJABU_GUID@@PAPAX@Z @ 0x103DFD96
 * Callers:
 *     ??$GetObjectW@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@ABU_GUID@@PAPAX@Z @ 0x103DE8D9 (--$GetObjectW@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagproperty.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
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
