/*
 * XREFs of sub_18031AD10 @ 0x18031AD10
 * Callers:
 *     sub_18031A540 @ 0x18031A540 (sub_18031A540.c)
 *     sub_18031C23C @ 0x18031C23C (sub_18031C23C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18031ADCC @ 0x18031ADCC (sub_18031ADCC.c)
 */

__int64 __fastcall sub_18031AD10(__int64 a1, __int64 a2, VARIANT *a3)
{
  HRESULT v4; // ebx
  const SERIALIZEDPROPSTORAGE *v5; // rax
  const PROPERTYKEY *v6; // r10
  DWORD cb; // [rsp+20h] [rbp-48h] BYREF
  PROPVARIANT ppropvar; // [rsp+28h] [rbp-40h] BYREF

  memset(&ppropvar, 0, sizeof(ppropvar));
  v4 = -2147024809;
  v5 = (const SERIALIZEDPROPSTORAGE *)sub_18031ADCC(a1, &cb);
  if ( v5 )
  {
    v4 = PSGetPropertyFromPropertyStorage(v5, cb, v6, &ppropvar);
    if ( v4 >= 0 && !ppropvar.vt )
      v4 = -2147023288;
  }
  if ( v4 >= 0 )
  {
    v4 = PropVariantToVariant(&ppropvar, a3);
    PropVariantClear(&ppropvar);
  }
  return (unsigned int)v4;
}
