/*
 * XREFs of ?TryStealBlob@CPropVariant@@QAE_NPAPAEPAK@Z @ 0x69CBDEE9
 * Callers:
 *     ??$GetBlob@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAPAEPAK@Z @ 0x69CBDA87 (--$GetBlob@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey.c)
 * Callees:
 *     <none>
 */

int __thiscall CPropVariant::TryStealBlob(CPropVariant *this, unsigned __int8 **a2, unsigned int *a3)
{
  int result; // eax

  result = 0;
  *a2 = 0;
  *a3 = 0;
  if ( *(_WORD *)this == 65 )
  {
    *a2 = (unsigned __int8 *)*((_DWORD *)this + 3);
    *a3 = *((_DWORD *)this + 2);
    result = 1;
    *(_DWORD *)this = 0;
    *((_DWORD *)this + 1) = 0;
    *((_DWORD *)this + 2) = 0;
    *((_DWORD *)this + 3) = 0;
  }
  return result;
}
