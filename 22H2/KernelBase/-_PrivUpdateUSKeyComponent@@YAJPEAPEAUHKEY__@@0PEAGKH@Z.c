/*
 * XREFs of ?_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z @ 0x180070748
 * Callers:
 *     SHRegQueryUSValueA @ 0x180003310 (SHRegQueryUSValueA.c)
 *     SHRegQueryUSValueW @ 0x18006CF80 (SHRegQueryUSValueW.c)
 *     SHRegEnumUSKeyW @ 0x1800718B0 (SHRegEnumUSKeyW.c)
 *     SHRegWriteUSValueW @ 0x1800755C0 (SHRegWriteUSValueW.c)
 *     SHRegEnumUSValueW @ 0x180078D80 (SHRegEnumUSValueW.c)
 *     SHRegQueryInfoUSKeyW @ 0x18007BFA0 (SHRegQueryInfoUSKeyW.c)
 *     ?_PrivDeleteUSKeyOrValueW@@YAJPEAXPEBGW4SHREGDEL_FLAGS@@H@Z @ 0x1800E701C (-_PrivDeleteUSKeyOrValueW@@YAJPEAXPEBGW4SHREGDEL_FLAGS@@H@Z.c)
 *     SHRegEnumUSKeyA @ 0x1800FC2D0 (SHRegEnumUSKeyA.c)
 *     SHRegEnumUSValueA @ 0x1800FC440 (SHRegEnumUSValueA.c)
 *     SHRegQueryInfoUSKeyA @ 0x1800FC5D0 (SHRegQueryInfoUSKeyA.c)
 *     SHRegWriteUSValueA @ 0x1800FC7D0 (SHRegWriteUSValueA.c)
 * Callees:
 *     RegCreateKeyExInternalW @ 0x180028810 (RegCreateKeyExInternalW.c)
 *     RegOpenKeyExInternalW @ 0x18002B8E0 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x18002C7B0 (RegCloseKey.c)
 *     __security_check_cookie @ 0x18008ED40 (__security_check_cookie.c)
 */

__int64 __fastcall _PrivUpdateUSKeyComponent(HKEY *a1, HKEY *a2, unsigned __int16 *a3, unsigned int a4, int a5)
{
  unsigned int v8; // ebx
  HKEY v10; // rcx
  unsigned int v11; // eax
  __int64 v12; // [rsp+50h] [rbp-38h] BYREF

  if ( *a1 )
  {
    return 0;
  }
  else
  {
    v10 = *a2;
    if ( *a2 )
    {
      if ( a5 )
        v11 = RegCreateKeyExInternalW((__int64)v10, a3, 0, &word_1801E8324, 0, a4, 0LL, &v12, 0LL, 0LL);
      else
        v11 = RegOpenKeyExInternalW(v10, a3, 0, a4, &v12, 0LL);
      v8 = v11;
      if ( !v11 )
      {
        *a1 = (HKEY)v12;
        if ( (unsigned __int64)*a2 + 0x7FFFFFFF > 1 )
          RegCloseKey(*a2);
        *a2 = 0LL;
        *a3 = 0;
      }
    }
    else
    {
      return 87;
    }
  }
  return v8;
}
