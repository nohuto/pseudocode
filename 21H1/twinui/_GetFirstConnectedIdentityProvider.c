/*
 * XREFs of _GetFirstConnectedIdentityProvider @ 0x103E1990
 * Callers:
 *     ?SHGetDefaultConnectedIdentityProvider@@YGJPAU_GUID@@@Z @ 0x1011A6DB (-SHGetDefaultConnectedIdentityProvider@@YGJPAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall GetFirstConnectedIdentityProvider(GUID *this)
{
  int v1; // esi
  int v3; // [esp+8h] [ebp-4h] BYREF

  v3 = 0;
  *this = GUID_NULL;
  v1 = EnumerateIdentityProviders(&v3, 1, this);
  if ( v1 == 259 )
    v1 = 1168;
  ReleaseIdentityProviderEnumContext(v3);
  return v1;
}
