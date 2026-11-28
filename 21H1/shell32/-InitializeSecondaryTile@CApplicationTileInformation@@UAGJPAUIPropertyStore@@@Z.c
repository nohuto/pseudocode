/*
 * XREFs of ?InitializeSecondaryTile@CApplicationTileInformation@@UAGJPAUIPropertyStore@@@Z @ 0x69BE5480
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$GetAsUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAK@Z @ 0x69BD89CA (--$GetAsUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropert.c)
 *     ??$GetAsUInt32WithDefault@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@KPAK@Z @ 0x69BE44CD (--$GetAsUInt32WithDefault@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU.c)
 *     ?_InitializeWithPropertyStore@CApplicationTileInformation@@AAEJPAUIPropertyStore@@@Z @ 0x69BE6ADB (-_InitializeWithPropertyStore@CApplicationTileInformation@@AAEJPAUIPropertyStore@@@Z.c)
 */

int __stdcall CApplicationTileInformation::InitializeSecondaryTile(
        CApplicationTileInformation *this,
        struct IPropertyStore *a2)
{
  int result; // eax
  int *v3; // ebx
  int v4; // ecx
  _BYTE v5[24]; // [esp-1Ch] [ebp-40h] BYREF
  struct IPropertyStore *v6; // [esp-4h] [ebp-28h]
  __int16 v7[4]; // [esp+Ch] [ebp-18h] BYREF
  ULONG v8; // [esp+14h] [ebp-10h]
  ULONG pulRet; // [esp+1Ch] [ebp-8h] BYREF

  v6 = a2;
  *((_DWORD *)this + 15) = 66557;
  *((_DWORD *)this + 16) = 1;
  *((_DWORD *)this + 17) = 2;
  result = CApplicationTileInformation::_InitializeWithPropertyStore(this, v6);
  if ( result >= 0 )
  {
    v3 = (int *)((char *)this + 44);
    qmemcpy(&v5[4], PKEY_SecondaryTiles_Private_OriginalTileFlags, 0x14u);
    result = CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32<_tagpropertykey>(
               (_DWORD *)this + 11,
               v5[4],
               *(int *)&v5[8],
               *(int *)&v5[12],
               *(int *)&v5[16],
               *(int *)&v5[20],
               &pulRet);
    if ( result == -2147023728 )
    {
      qmemcpy(v5, PKEY_Tile_Flags, 0x14u);
      result = CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32WithDefault<_tagpropertykey>(
                 v3,
                 v5[0],
                 *(int *)&v5[4],
                 *(int *)&v5[8],
                 *(int *)&v5[12],
                 *(int *)&v5[16],
                 0,
                 &pulRet);
      if ( result >= 0 )
      {
        v4 = *v3;
        v7[0] = 19;
        v8 = pulRet;
        return (*(int (__thiscall **)(_DWORD, int, int *, __int16 *))(*(_DWORD *)v4 + 24))(
                 *(_DWORD *)(*(_DWORD *)v4 + 24),
                 v4,
                 PKEY_SecondaryTiles_Private_OriginalTileFlags,
                 v7);
      }
    }
  }
  return result;
}
