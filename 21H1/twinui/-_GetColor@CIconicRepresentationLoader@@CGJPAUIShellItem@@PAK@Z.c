/*
 * XREFs of ?_GetColor@CIconicRepresentationLoader@@CGJPAUIShellItem@@PAK@Z @ 0x10282880
 * Callers:
 *     ?SetDefaultColor@CIconicRepresentationLoader@@UAGJPAUHWND__@@@Z @ 0x10282670 (-SetDefaultColor@CIconicRepresentationLoader@@UAGJPAUHWND__@@@Z.c)
 *     ?_RequestFromThumbnailCache@CIconicRepresentationLoader@@CGJPAUHWND__@@H@Z @ 0x10282923 (-_RequestFromThumbnailCache@CIconicRepresentationLoader@@CGJPAUHWND__@@H@Z.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAK@Z @ 0x1020DA6F (--$GetUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertyk.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEJPAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PBU_tagpropertykey@@I@Z @ 0x1020E81C (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEJPAUIUnknown@@W4GETPROPERTYSTOREF.c)
 */

int __fastcall CIconicRepresentationLoader::_GetColor(int a1, LONG *a2)
{
  int v3; // edi
  int v4; // eax
  int v6[5]; // [esp-18h] [ebp-28h] BYREF
  int v7; // [esp-4h] [ebp-14h]
  int v8; // [esp+Ch] [ebp-4h] BYREF

  v7 = 1;
  v6[4] = (int)PKEY_Tile_Background;
  v8 = 0;
  v6[3] = 0;
  v6[2] = a1;
  *a2 = 0;
  v3 = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(&v8, (_DWORD **)v6[2], v6[3], v6[4], v7);
  if ( v3 >= 0 )
  {
    qmemcpy(v6, PKEY_Tile_Background, sizeof(v6));
    v4 = CPropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(
           &v8,
           v6[0],
           v6[1],
           v6[2],
           v6[3],
           v6[4],
           a2);
    *a2 |= 0xFF000000;
    v3 = v4;
  }
  CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v8);
  return v3;
}
