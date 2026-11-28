/*
 * XREFs of sub_1802F0B88 @ 0x1802F0B88
 * Callers:
 *     sub_1800EFDA0 @ 0x1800EFDA0 (sub_1800EFDA0.c)
 *     sub_1802F07F0 @ 0x1802F07F0 (sub_1802F07F0.c)
 * Callees:
 *     sub_1800546DC @ 0x1800546DC (sub_1800546DC.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

char __fastcall sub_1802F0B88(__int64 a1, const WCHAR *a2, _WORD *a3, __int64 a4, _BYTE *a5)
{
  wchar_t **v5; // rdi
  char v8; // bl
  unsigned int v9; // ebp
  HKEY phkResult; // [rsp+30h] [rbp-248h] BYREF
  WCHAR SubKey[256]; // [rsp+40h] [rbp-238h] BYREF

  v5 = &off_1805F8A58;
  v8 = 0;
  v9 = 0;
  *a5 = 0;
  *a3 = 0;
  do
  {
    if ( v8 )
      return v8;
    if ( CompareStringOrdinal(a2, -1, *(v5 - 1), -1, 1) == 2 )
    {
      sub_180092E30(a3, 260LL, (__int64)*v5);
      v8 = 1;
      *a5 = *((_BYTE *)v5 + 8);
    }
    ++v9;
    v5 += 3;
  }
  while ( v9 < 0x1F );
  if ( !v8
    && (int)sub_180093F10(
              (char *)SubKey,
              256LL,
              (const char *)L"%s\\%s",
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Control Panel\\Legacy CPL Map",
              a2) >= 0
    && !RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 1u, &phkResult) )
  {
    if ( sub_1800546DC(phkResult, 0LL, L"AppletCanonicalName", 2u, a3, 0x104u) < 0 )
    {
      if ( sub_1800546DC(phkResult, 0LL, L"ShellExecute", 0x10000006u, a3, 0x104u) < 0 )
      {
LABEL_14:
        RegCloseKey(phkResult);
        return v8;
      }
      *a5 = 1;
    }
    else
    {
      *a5 = 0;
    }
    v8 = 1;
    goto LABEL_14;
  }
  return v8;
}
