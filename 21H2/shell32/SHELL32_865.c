/*
 * XREFs of SHELL32_865 @ 0x18023DCB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180051D3C @ 0x180051D3C (sub_180051D3C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     CheckElevation @ 0x18011745C (CheckElevation.c)
 *     sub_180583C58 @ 0x180583C58 (sub_180583C58.c)
 *     sub_180583F34 @ 0x180583F34 (sub_180583F34.c)
 */

__int64 __fastcall SHELL32_865(LPCWSTR pszPath)
{
  unsigned int v2; // ebx
  const WCHAR *ExtensionW; // r14
  const WCHAR *v4; // rsi
  __int64 v5; // rcx
  unsigned int v7; // [rsp+30h] [rbp-20h] BYREF
  int v8; // [rsp+34h] [rbp-1Ch] BYREF
  unsigned int v9; // [rsp+38h] [rbp-18h]
  int v10; // [rsp+3Ch] [rbp-14h]

  if ( (qword_180705B40 & 1) != 0 )
    sub_180051D3C((__int64)pszPath, (__int64)&unk_18064A470, (__int64)pszPath);
  v2 = 0;
  v9 = 0;
  ExtensionW = PathFindExtensionW(pszPath);
  v4 = L".cmd";
  while ( lstrcmpiW(ExtensionW, v4) )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( v4[v5] );
    v4 += v5 + 1;
    if ( !*v4 )
      goto LABEL_14;
  }
  v7 = 0;
  v10 = 6;
  if ( !(unsigned int)CheckElevation()
    && !(unsigned int)sub_180583C58(v5, &v7)
    && !(unsigned int)sub_180583F34(v7, v9, &v8)
    && v8 )
  {
    v2 = 1;
  }
LABEL_14:
  if ( (qword_180705B40 & 1) != 0 )
    sub_180051D3C(v5, (__int64)&unk_18064B280, (__int64)pszPath);
  return v2;
}
