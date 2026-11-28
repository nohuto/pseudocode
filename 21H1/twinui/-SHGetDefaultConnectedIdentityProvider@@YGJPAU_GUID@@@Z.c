/*
 * XREFs of ?SHGetDefaultConnectedIdentityProvider@@YGJPAU_GUID@@@Z @ 0x1011A6DB
 * Callers:
 *     ?PerformDelayedInitialization@CConnectedSearchShellService@@UAGJXZ @ 0x1011A4B0 (-PerformDelayedInitialization@CConnectedSearchShellService@@UAGJXZ.c)
 * Callees:
 *     _ConnectedIdentityDisabledByRegistry @ 0x1011A7A6 (_ConnectedIdentityDisabledByRegistry.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _GetFirstConnectedIdentityProvider @ 0x103E1990 (_GetFirstConnectedIdentityProvider.c)
 */

unsigned int __thiscall SHGetDefaultConnectedIdentityProvider(int *this)
{
  int IdentityProviderInfoByGUID; // ebx
  _BYTE *v2; // eax
  _BYTE *v3; // esi
  SIZE_T v5; // [esp-4h] [ebp-34h]
  bool v7; // [esp+14h] [ebp-1Ch]
  int cb; // [esp+18h] [ebp-18h] BYREF
  _DWORD cb_4[4]; // [esp+1Ch] [ebp-14h] BYREF

  LOWORD(IdentityProviderInfoByGUID) = 1168;
  *(GUID *)this = GUID_NULL;
  if ( (unsigned __int8)ConnectedIdentityDisabledByRegistry(this) )
    return (unsigned __int16)IdentityProviderInfoByGUID | 0x80070000;
  v7 = 0;
  if ( GetDefaultIdentityProvider(cb_4) )
    goto LABEL_11;
  cb = 0;
  if ( GetIdentityProviderInfoByGUID(cb_4, 0, &cb) != 122 )
    goto LABEL_11;
  LODWORD(v5) = cb;
  v2 = CoTaskMemAlloc(v5);
  v3 = v2;
  if ( !v2 )
    goto LABEL_11;
  IdentityProviderInfoByGUID = GetIdentityProviderInfoByGUID(cb_4, v2, &cb);
  if ( !IdentityProviderInfoByGUID )
    v7 = (v3[24] & 1) != 0;
  CoTaskMemFree(v3);
  if ( v7 )
  {
    *this = cb_4[0];
    this[1] = cb_4[1];
    this[2] = cb_4[2];
    this[3] = cb_4[3];
  }
  else
  {
LABEL_11:
    IdentityProviderInfoByGUID = GetFirstConnectedIdentityProvider(this);
  }
  if ( IdentityProviderInfoByGUID > 0 )
    return (unsigned __int16)IdentityProviderInfoByGUID | 0x80070000;
  return IdentityProviderInfoByGUID;
}
