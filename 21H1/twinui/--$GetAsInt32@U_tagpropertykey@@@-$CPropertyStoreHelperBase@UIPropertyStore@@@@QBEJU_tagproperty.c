/*
 * XREFs of ??$GetAsInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAJ@Z @ 0x1023286A
 * Callers:
 *     ?_TryShowEdgeHint@CEdgeUiManager@@AAEJPAUIEdgeUiInput@@_N1UtagPOINT@@PA_N@Z @ 0x10234B5D (-_TryShowEdgeHint@CEdgeUiManager@@AAEJPAUIEdgeUiInput@@_N1UtagPOINT@@PA_N@Z.c)
 * Callees:
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x100D4ACB (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagprop.c)
 */

int __thiscall CPropertyStoreHelperBase<IPropertyStore>::GetAsInt32<_tagpropertykey>(
        int *this,
        char a2,
        int a3,
        int a4,
        int a5,
        int a6,
        LONG *plRet)
{
  LONG *v7; // ebx
  int FailIf; // esi
  int v10[5]; // [esp-18h] [ebp-34h] BYREF
  PROPVARIANT propvarIn; // [esp+Ch] [ebp-10h] BYREF

  v7 = plRet;
  *plRet = 0;
  propvarIn.vt = 0;
  qmemcpy(v10, &a2, sizeof(v10));
  FailIf = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(
             this,
             v10[0],
             v10[1],
             v10[2],
             v10[3],
             v10[4],
             &propvarIn);
  if ( FailIf >= 0 )
  {
    *v7 = 0;
    if ( propvarIn.vt )
      FailIf = PropVariantToInt32(&propvarIn, v7);
    else
      FailIf = -2147023728;
  }
  PropVariantClear(&propvarIn);
  return FailIf;
}
