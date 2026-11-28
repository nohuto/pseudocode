/*
 * XREFs of sub_1800CB948 @ 0x1800CB948
 * Callers:
 *     sub_1800B7608 @ 0x1800B7608 (sub_1800B7608.c)
 * Callees:
 *     sub_18003242C @ 0x18003242C (sub_18003242C.c)
 *     sub_1800CBA34 @ 0x1800CBA34 (sub_1800CBA34.c)
 *     sub_1800CEA5C @ 0x1800CEA5C (sub_1800CEA5C.c)
 */

__int64 sub_1800CB948()
{
  HKEY v0; // rax
  int v1; // ebx
  HKEY v2; // rdi
  int v3; // ecx
  bool *v4; // rdi
  __int64 v5; // rsi
  const WCHAR *v6; // rcx
  __int64 result; // rax
  int v8; // [rsp+40h] [rbp+8h] BYREF

  LODWORD(v0) = PathIsRootW_0((LPCWSTR)1);
  v1 = 0;
  v2 = v0;
  if ( v0 )
  {
    sub_1800CEA5C(v0);
    v3 = dword_180700D3C;
    v8 = 0;
    if ( dword_180700D3C < 0 )
      v3 = 172800000;
    dword_180700D3C = v3;
    sub_18003242C(v2, L"UserAssist\\Settings", L"TestLogEnabled", 0, &v8);
    byte_1806FEF38 = v8 != 0;
    RegCloseKey(v2);
  }
  v4 = (bool *)&unk_1806FEEF8;
  v5 = 9LL;
  do
  {
    v6 = (const WCHAR *)*((_QWORD *)v4 + 1);
    if ( v6 )
      *v4 = (unsigned int)sub_1800CBA34(v6) != 0;
    v4 += 32;
    --v5;
  }
  while ( v5 );
  result = sub_1800CBA34(L"Start_TrackEnabled");
  LOBYTE(v1) = (_DWORD)result == 0;
  dword_1807027B4 = v1;
  return result;
}
