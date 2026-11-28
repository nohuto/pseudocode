/*
 * XREFs of _IPropertyStore_GetUnknown@16 @ 0x698A75D8
 * Callers:
 *     ?_GetThumbnailInternal@CPropertyThumbnailHandler@@IAEJPAPAUHBITMAP__@@PAW4WTS_ALPHATYPE@@@Z @ 0x698A73A3 (-_GetThumbnailInternal@CPropertyThumbnailHandler@@IAEJPAPAUHBITMAP__@@PAW4WTS_ALPHATYPE@@@Z.c)
 * Callees:
 *     ?QueryInterfacePropVariant@@YGJABUtagPROPVARIANT@@ABU_GUID@@PAPAX@Z @ 0x698A7624 (-QueryInterfacePropVariant@@YGJABUtagPROPVARIANT@@ABU_GUID@@PAPAX@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __fastcall IPropertyStore_GetUnknown(void *a1, unsigned int a2, int a3, struct tagPROPVARIANT *a4)
{
  int InterfacePropVariant; // esi
  const struct _GUID *v6; // [esp+0h] [ebp-18h]
  void **v7; // [esp+4h] [ebp-14h]
  PROPVARIANT pvar; // [esp+8h] [ebp-10h] BYREF

  *(_DWORD *)&a4->vt = 0;
  InterfacePropVariant = (*(int (__thiscall **)(_DWORD, void *, unsigned int, PROPVARIANT *))(*(_DWORD *)a1 + 20))(
                           *(_DWORD *)(*(_DWORD *)a1 + 20),
                           a1,
                           a2,
                           &pvar);
  if ( InterfacePropVariant >= 0 )
  {
    InterfacePropVariant = QueryInterfacePropVariant(a4, v6, v7);
    PropVariantClear(&pvar);
  }
  return InterfacePropVariant;
}
