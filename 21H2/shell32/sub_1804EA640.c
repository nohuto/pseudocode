/*
 * XREFs of sub_1804EA640 @ 0x1804EA640
 * Callers:
 *     sub_1804ECF24 @ 0x1804ECF24 (sub_1804ECF24.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804EA640(__int64 a1, __int64 a2)
{
  const WCHAR *v3; // rdx

  v3 = L".lnk;.library-ms;Folder";
  if ( *(_QWORD *)(a1 + 104) )
    v3 = *(const WCHAR **)(a1 + 104);
  if ( PathMatchSpecW((LPCWSTR)(a2 + 3016), v3) )
    return 1LL;
  else
    return *(_DWORD *)(a2 + 16) & 0x10;
}
