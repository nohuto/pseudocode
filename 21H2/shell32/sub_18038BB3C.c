/*
 * XREFs of sub_18038BB3C @ 0x18038BB3C
 * Callers:
 *     sub_180389650 @ 0x180389650 (sub_180389650.c)
 *     sub_18038B1F0 @ 0x18038B1F0 (sub_18038B1F0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18038A434 @ 0x18038A434 (sub_18038A434.c)
 */

__int64 __fastcall sub_18038BB3C(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  ULONG v4; // ebx
  const SERIALIZEDPROPSTORAGE *v5; // rax
  HRESULT v6; // eax
  DWORD cb; // [rsp+20h] [rbp-38h] BYREF
  PROPVARIANT ppropvar; // [rsp+28h] [rbp-30h] BYREF

  v4 = 1;
  memset(&ppropvar, 0, sizeof(ppropvar));
  v5 = (const SERIALIZEDPROPSTORAGE *)sub_18038A434(a2, (__int64)&cb, a3, a4);
  if ( v5 )
  {
    v6 = PSGetNamedPropertyFromPropertyStorage(v5, cb, L"EnumMode", &ppropvar);
    if ( v6 >= 0 )
    {
      if ( !ppropvar.vt )
        v6 = -2147023288;
      if ( v6 >= 0 )
      {
        v4 = PropVariantToUInt32WithDefault(&ppropvar, 1u);
        PropVariantClear(&ppropvar);
      }
    }
  }
  return v4;
}
