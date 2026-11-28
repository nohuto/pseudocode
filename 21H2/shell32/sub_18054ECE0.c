/*
 * XREFs of sub_18054ECE0 @ 0x18054ECE0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180588CB0 @ 0x180588CB0 (sub_180588CB0.c)
 */

__int64 __fastcall sub_18054ECE0(__int64 a1, __int64 a2, const WCHAR *a3)
{
  unsigned int v3; // ebx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  if ( *(_DWORD *)(a1 + 16) )
  {
    return (unsigned int)-2147024891;
  }
  else if ( (int)sub_180588CB0(a2, &pv) >= 0 || a3 && !StrCmpICW(a3, L"clearall") )
  {
    STORAGE_SHAddToRecentDocs(1u, pv);
    CoTaskMemFree(pv);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v3;
}
