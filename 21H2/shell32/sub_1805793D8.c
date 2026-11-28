/*
 * XREFs of sub_1805793D8 @ 0x1805793D8
 * Callers:
 *     sub_180417184 @ 0x180417184 (sub_180417184.c)
 *     sub_180420A00 @ 0x180420A00 (sub_180420A00.c)
 * Callees:
 *     sub_180048650 @ 0x180048650 (sub_180048650.c)
 *     sub_18004867C @ 0x18004867C (sub_18004867C.c)
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     sub_1801217F0 @ 0x1801217F0 (sub_1801217F0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1805793D8(PCWSTR packageFamilyName, char **a2)
{
  int PackagesByPackageFamily; // eax
  __int64 v5; // rcx
  bool v6; // sf
  int v7; // edi
  __int64 v8; // rcx
  PWSTR *v9; // rbx
  LONG v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  const WCHAR *v13; // r8
  unsigned __int64 v14; // r9
  WCHAR *buffer; // [rsp+20h] [rbp-30h]
  UINT32 count; // [rsp+30h] [rbp-20h] BYREF
  UINT32 bufferLength; // [rsp+34h] [rbp-1Ch] BYREF
  WCHAR *v19; // [rsp+38h] [rbp-18h] BYREF
  void *v20[2]; // [rsp+40h] [rbp-10h] BYREF

  v20[1] = (void *)-2LL;
  *a2 = 0LL;
  count = 0;
  bufferLength = 0;
  PackagesByPackageFamily = GetPackagesByPackageFamily(packageFamilyName, &count, 0LL, &bufferLength, 0LL);
  v6 = PackagesByPackageFamily < 0;
  if ( PackagesByPackageFamily > 0 )
  {
    PackagesByPackageFamily = (unsigned __int16)PackagesByPackageFamily | 0x80070000;
    v6 = PackagesByPackageFamily < 0;
  }
  if ( v6 || count )
  {
    if ( PackagesByPackageFamily == -2147024774 )
    {
      v19 = 0LL;
      v7 = sub_180048650(v5, 1u, bufferLength, &v19);
      if ( v7 >= 0 )
      {
        v9 = 0LL;
        v20[0] = 0LL;
        if ( count == 1 )
        {
          if ( is_mul_ok(1uLL, 8uLL) )
          {
            v7 = sub_18004867C(v8, 1, 8uLL, v20);
            v9 = (PWSTR *)v20[0];
          }
          else
          {
            v7 = -2147024362;
          }
        }
        else
        {
          v7 = -2147418113;
        }
        if ( v7 >= 0 )
        {
          v10 = GetPackagesByPackageFamily(packageFamilyName, &count, v9, &bufferLength, v19);
          v7 = v10;
          if ( v10 > 0 )
            v7 = (unsigned __int16)v10 | 0x80070000;
          if ( v7 >= 0 )
          {
            v13 = *v9;
            v14 = -1LL;
            do
              ++v14;
            while ( v13[v14] );
            v7 = sub_180086AE0(v12, v11, v13, v14, (__int64)buffer, a2);
          }
        }
        CoTaskMemFree(v9);
      }
      sub_1801217F0((void **)&v19);
    }
    else
    {
      return (unsigned int)-2147418113;
    }
  }
  else
  {
    return (unsigned int)-2147023728;
  }
  return (unsigned int)v7;
}
