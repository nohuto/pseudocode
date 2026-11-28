/*
 * XREFs of ?ChangeType@PropVariant@wil@@QAEJGPBUtagPROPVARIANT@@@Z @ 0x1020DB0F
 * Callers:
 *     ?GetKindFlags@@YG?AW4KIND_FLAGS@@PAUIShellItem2@@@Z @ 0x1020DF78 (-GetKindFlags@@YG-AW4KIND_FLAGS@@PAUIShellItem2@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __thiscall wil::PropVariant::ChangeType(
        PROPVARIANT *ppropvarDest,
        unsigned __int16 a2,
        const struct tagPROPVARIANT *a3)
{
  HRESULT v4; // esi
  rsize_t v6; // [esp-Ch] [ebp-3Ch]
  rsize_t v7; // [esp+0h] [ebp-30h]
  PROPVARIANT Destination; // [esp+10h] [ebp-20h] BYREF
  PROPVARIANT propvarSrc; // [esp+20h] [ebp-10h] BYREF

  if ( ppropvarDest->vt == 4127 )
    return 0;
  HIDWORD(v6) = ppropvarDest;
  LODWORD(v6) = 16;
  _memcpy_s(&Destination, v6, (const void *const)0x10, v7);
  *(_DWORD *)&ppropvarDest->vt = 0;
  ppropvarDest->decVal.Hi32 = 0;
  ppropvarDest->lVal = 0;
  ppropvarDest->hVal.HighPart = 0;
  propvarSrc = Destination;
  v4 = PropVariantChangeType(ppropvarDest, &propvarSrc, 0, 0x101Fu);
  PropVariantClear(&propvarSrc);
  return v4;
}
