/*
 * XREFs of sub_1800A55E8 @ 0x1800A55E8
 * Callers:
 *     sub_1800A573C @ 0x1800A573C (sub_1800A573C.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     SHRestricted @ 0x180097710 (SHRestricted.c)
 *     sub_1800A5A30 @ 0x1800A5A30 (sub_1800A5A30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800A55E8(__int64 a1, unsigned int a2)
{
  __int64 v2; // rsi
  __int64 v4; // rax
  unsigned int v5; // ebx
  RESTRICTIONS v7; // ecx
  int v8; // [rsp+40h] [rbp-C0h] BYREF
  int v9; // [rsp+44h] [rbp-BCh] BYREF
  CLSID pclsid; // [rsp+48h] [rbp-B8h] BYREF
  OLECHAR sz[104]; // [rsp+60h] [rbp-A0h] BYREF

  v2 = a1 + 128;
  v4 = sub_180040E20(*(_QWORD *)(a1 + 128), a2);
  v5 = 0;
  if ( StrCmpICW(L"runas", (LPCWSTR)(v4 + 16)) )
  {
    v8 = 4;
    if ( (int)sub_1800A5A30(v2, a2, 0LL, L"SuppressionPolicy", 0LL, &v9, &v8) < 0 )
      goto LABEL_3;
    v7 = v9;
  }
  else
  {
    v7 = REST_HIDERUNASVERB;
    v9 = 1073741948;
  }
  if ( SHRestricted(v7) )
    return 1;
LABEL_3:
  v8 = 200;
  if ( (int)sub_1800A5A30(v2, a2, 0LL, L"SuppressionPolicyEx", 0LL, sz, &v8) >= 0
    && sz[0]
    && CLSIDFromString(sz, &pclsid) >= 0 )
  {
    return (unsigned int)SHCORE_190(&pclsid);
  }
  return v5;
}
