/*
 * XREFs of ?_CopyFlags@CApplicationTileInformation@@AAEJABVCPropertyStoreHelper@@AAV2@K@Z @ 0x69BE6135
 * Callers:
 *     ?_SerializeAppInfo@CApplicationTileInformation@@AAEJPAUIStream@@W4SERIALIZE_INFO_TYPE@1@@Z @ 0x69BE6B9F (-_SerializeAppInfo@CApplicationTileInformation@@AAEJPAUIStream@@W4SERIALIZE_INFO_TYPE@1@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$GetAsUInt32WithDefault@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@KPAK@Z @ 0x69BE44CD (--$GetAsUInt32WithDefault@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU.c)
 */

int __thiscall CApplicationTileInformation::_CopyFlags(
        CApplicationTileInformation *this,
        const struct CPropertyStoreHelper *a2,
        struct CPropertyStoreHelper *a3,
        unsigned int a4)
{
  int result; // eax
  int v5; // ecx
  int v6[5]; // [esp-1Ch] [ebp-48h] BYREF
  __int16 v7[4]; // [esp+Ch] [ebp-20h] BYREF
  ULONG v8; // [esp+14h] [ebp-18h]
  _DWORD *v9; // [esp+1Ch] [ebp-10h]
  ULONG pulRet; // [esp+20h] [ebp-Ch] BYREF
  ULONG v11; // [esp+24h] [ebp-8h] BYREF

  v9 = a2;
  qmemcpy(v6, PKEY_Tile_Flags, sizeof(v6));
  result = CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32WithDefault<_tagpropertykey>(
             a3,
             v6[0],
             v6[1],
             v6[2],
             v6[3],
             v6[4],
             0,
             &pulRet);
  if ( result >= 0 )
  {
    qmemcpy(v6, PKEY_Tile_Flags, sizeof(v6));
    result = CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32WithDefault<_tagpropertykey>(
               v9,
               v6[0],
               v6[1],
               v6[2],
               v6[3],
               v6[4],
               0,
               &v11);
    if ( result >= 0 )
    {
      v11 &= a4;
      pulRet = v11 | pulRet & ~a4 & 0x1E3FF;
      v8 = pulRet;
      v5 = *(_DWORD *)a3;
      v7[0] = 19;
      return (*(int (__thiscall **)(_DWORD, int, int *, __int16 *))(*(_DWORD *)v5 + 24))(
               *(_DWORD *)(*(_DWORD *)v5 + 24),
               v5,
               PKEY_Tile_Flags,
               v7);
    }
  }
  return result;
}
