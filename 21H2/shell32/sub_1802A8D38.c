/*
 * XREFs of sub_1802A8D38 @ 0x1802A8D38
 * Callers:
 *     sub_180029440 @ 0x180029440 (sub_180029440.c)
 * Callees:
 *     sub_18000E6B8 @ 0x18000E6B8 (sub_18000E6B8.c)
 *     sub_18004FA34 @ 0x18004FA34 (sub_18004FA34.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

_BOOL8 __fastcall sub_1802A8D38(__int64 a1, __int64 a2, __int64 *a3)
{
  HKEY v4; // rax
  BOOL v5; // edi
  bool v8; // zf
  LSTATUS v9; // eax
  DWORD cchValueName[4]; // [rsp+40h] [rbp-248h] BYREF
  WCHAR ValueName[264]; // [rsp+50h] [rbp-238h] BYREF

  *a3 = 0LL;
  v4 = *(HKEY *)a2;
  v5 = 0;
  while ( v4 && !v5 )
  {
    v8 = *(_DWORD *)(a2 + 12) == 128;
    cchValueName[0] = 260;
    if ( v8 || *(_DWORD *)(a2 + 12) == 16 )
      v9 = RegEnumKeyExW(v4, *(_DWORD *)(a2 + 8), ValueName, cchValueName, 0LL, 0LL, 0LL, 0LL);
    else
      v9 = RegEnumValueW(v4, *(_DWORD *)(a2 + 8), ValueName, cchValueName, 0LL, 0LL, 0LL, 0LL);
    if ( v9 )
    {
      RegCloseKey(*(HKEY *)a2);
      *(_QWORD *)a2 = 0LL;
      v4 = 0LL;
    }
    else
    {
      ++*(_DWORD *)(a2 + 8);
      if ( *(_DWORD *)(a2 + 12) != 64 || sub_18004FA34((__int64 *)(a1 + 880), (__int64)ValueName) )
        v5 = (int)sub_18000E6B8(*(_DWORD *)(a2 + 12), *(_QWORD *)(a1 + 16), (__int64)ValueName, a3) >= 0;
      v4 = *(HKEY *)a2;
    }
  }
  return v5;
}
