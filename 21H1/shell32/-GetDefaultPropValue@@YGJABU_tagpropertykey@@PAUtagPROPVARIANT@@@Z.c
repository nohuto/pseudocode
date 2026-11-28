/*
 * XREFs of ?GetDefaultPropValue@@YGJABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x69AB5280
 * Callers:
 *     ?AddDefaultProperties@@YGJPAU_tagpropertykey@@IPAUIPropertyStore@@PAUIPropertyChangeArray@@@Z @ 0x698E615C (-AddDefaultProperties@@YGJPAU_tagpropertykey@@IPAUIPropertyStore@@PAUIPropertyChangeArray@@@Z.c)
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _InitPropVariantFromSystemTimeEx@16 @ 0x69A23B77 (_InitPropVariantFromSystemTimeEx@16.c)
 *     ?InitPropVariantFromCurrentUser@@YGJPAUtagPROPVARIANT@@@Z @ 0x69AB5322 (-InitPropVariantFromCurrentUser@@YGJPAUtagPROPVARIANT@@@Z.c)
 */

int __fastcall GetDefaultPropValue(int a1, int a2)
{
  int v3; // esi
  const struct _GUID *v6; // [esp+0h] [ebp-28h]
  struct tagPROPVARIANT *v7; // [esp+0h] [ebp-28h]
  const struct _GUID *v8; // [esp+4h] [ebp-24h]
  _SYSTEMTIME SystemTime; // [esp+14h] [ebp-14h] BYREF

  v3 = 1;
  *(_DWORD *)a2 = 0;
  *(_DWORD *)(a2 + 4) = 0;
  *(_DWORD *)(a2 + 8) = 0;
  *(_DWORD *)(a2 + 12) = 0;
  if ( *(_DWORD *)(a1 + 16) == 4 )
  {
    if ( IsEqualGUID(v6, v8) )
      return InitPropVariantFromCurrentUser(v7);
  }
  else if ( *(_DWORD *)(a1 + 16) == 12 && IsEqualGUID(v6, v8) || *(_DWORD *)(a1 + 16) == 36867 && IsEqualGUID(v6, v8) )
  {
    GetSystemTime(&SystemTime);
    return InitPropVariantFromSystemTimeEx(257, (__int16 *)a2);
  }
  return v3;
}
