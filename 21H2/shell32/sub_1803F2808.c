/*
 * XREFs of sub_1803F2808 @ 0x1803F2808
 * Callers:
 *     sub_1803F2510 @ 0x1803F2510 (sub_1803F2510.c)
 * Callees:
 *     sub_1801031D4 @ 0x1801031D4 (sub_1801031D4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1803F2808(unsigned __int16 *a1, __int64 a2, VARIANT *a3)
{
  HRESULT v4; // ebx
  unsigned __int16 *v5; // rax
  const PROPERTYKEY *v6; // r8
  DWORD v7; // edx
  const SERIALIZEDPROPSTORAGE *v8; // rcx
  DWORD cb; // [rsp+20h] [rbp-48h]
  PROPVARIANT ppropvar; // [rsp+28h] [rbp-40h] BYREF

  memset(&ppropvar, 0, sizeof(ppropvar));
  v4 = -2147024809;
  v5 = sub_1801031D4(a1);
  if ( v5 && v5[5] )
  {
    v7 = v5[5];
    v8 = (const SERIALIZEDPROPSTORAGE *)(v5 + 19);
  }
  else
  {
    v7 = cb;
    v8 = 0LL;
  }
  if ( v8 )
  {
    v4 = PSGetPropertyFromPropertyStorage(v8, v7, v6, &ppropvar);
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
