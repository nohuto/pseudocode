/*
 * XREFs of _IPropertyStore_GetUInt32@12 @ 0x103CEAB5
 * Callers:
 *     ?_BindToLocalCopy@CAppInstanceFolder@@AAEJPBU_ITEMID_CHILD@@PAUIBindCtx@@_NABU_GUID@@PAPAX@Z @ 0x10305668 (-_BindToLocalCopy@CAppInstanceFolder@@AAEJPBU_ITEMID_CHILD@@PAUIBindCtx@@_NABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

HRESULT __thiscall IPropertyStore_GetUInt32(void *this, ULONG *pulRet)
{
  HRESULT v2; // esi
  PROPVARIANT propvarIn; // [esp+8h] [ebp-10h] BYREF

  *pulRet = 0;
  v2 = (*(int (__thiscall **)(_DWORD, void *, const PROPERTYKEY *, PROPVARIANT *))(*(_DWORD *)this + 20))(
         *(_DWORD *)(*(_DWORD *)this + 20),
         this,
         &PKEY_SFGAOFlags,
         &propvarIn);
  if ( v2 >= 0 )
  {
    if ( propvarIn.vt )
      v2 = PropVariantToUInt32(&propvarIn, pulRet);
    else
      v2 = -2147023728;
    PropVariantClear(&propvarIn);
  }
  return v2;
}
