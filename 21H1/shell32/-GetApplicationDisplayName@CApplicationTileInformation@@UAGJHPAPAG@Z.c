/*
 * XREFs of ?GetApplicationDisplayName@CApplicationTileInformation@@UAGJHPAPAG@Z @ 0x69BE4C20
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAPAG@Z @ 0x69A39DB6 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertyk.c)
 */

int __stdcall CApplicationTileInformation::GetApplicationDisplayName(
        CApplicationTileInformation *this,
        int a2,
        unsigned __int16 **a3)
{
  const PROPERTYKEY *v4; // esi
  int v5[5]; // [esp-18h] [ebp-20h] BYREF

  *a3 = 0;
  if ( !*((_DWORD *)this + 11) )
    return -2147418113;
  v4 = &PKEY_ItemNameDisplay;
  if ( !a2 )
    v4 = (const PROPERTYKEY *)PKEY_Tile_LongDisplayName;
  qmemcpy(v5, v4, sizeof(v5));
  return CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
           (_DWORD *)this + 11,
           v5[0],
           v5[1],
           v5[2],
           v5[3],
           v5[4],
           a3);
}
