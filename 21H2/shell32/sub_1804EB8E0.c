/*
 * XREFs of sub_1804EB8E0 @ 0x1804EB8E0
 * Callers:
 *     sub_1804EC884 @ 0x1804EC884 (sub_1804EC884.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804EB8E0(__int64 a1, int a2, __int64 a3)
{
  const WCHAR *v3; // rdi
  __int64 result; // rax
  bool v6; // zf

  v3 = (const WCHAR *)(a3 + 3016);
  if ( !StrCmpICW((LPCWSTR)(a3 + 3016), L"Folder") )
    return 1LL;
  v6 = StrCmpICW(v3, L".lnk") == 0;
  result = 2LL;
  if ( !v6 )
    return (unsigned int)(a2 + 3);
  return result;
}
