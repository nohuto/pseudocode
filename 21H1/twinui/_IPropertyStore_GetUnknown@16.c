/*
 * XREFs of _IPropertyStore_GetUnknown@16 @ 0x103CE584
 * Callers:
 *     ?_BindAlbumArt@CTransportControlsManager@@AAEJXZ @ 0x103C9A34 (-_BindAlbumArt@CTransportControlsManager@@AAEJXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _PropVariantClear@4 @ 0x10127DDC (_PropVariantClear@4.c)
 *     ?QueryInterfacePropVariant@@YGJABUtagPROPVARIANT@@ABU_GUID@@PAPAX@Z @ 0x103CE13F (-QueryInterfacePropVariant@@YGJABUtagPROPVARIANT@@ABU_GUID@@PAPAX@Z.c)
 */

int __thiscall IPropertyStore_GetUnknown(void *this, int a2, struct tagPROPVARIANT *a3)
{
  int InterfacePropVariant; // esi
  const struct _GUID *v5; // [esp+0h] [ebp-18h]
  void **v6; // [esp+4h] [ebp-14h]
  PROPVARIANT pvar; // [esp+8h] [ebp-10h] BYREF

  *(_DWORD *)&a3->vt = 0;
  InterfacePropVariant = (*(int (__thiscall **)(_DWORD, void *, const PROPERTYKEY *, PROPVARIANT *))(*(_DWORD *)this + 20))(
                           *(_DWORD *)(*(_DWORD *)this + 20),
                           this,
                           &PKEY_ThumbnailStream,
                           &pvar);
  if ( InterfacePropVariant >= 0 )
  {
    InterfacePropVariant = QueryInterfacePropVariant((int)&pvar, a3, v5, v6);
    PropVariantClear(&pvar);
  }
  return InterfacePropVariant;
}
