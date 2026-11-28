/*
 * XREFs of sub_18057AA6C @ 0x18057AA6C
 * Callers:
 *     sub_1803669C0 @ 0x1803669C0 (sub_1803669C0.c)
 *     sub_1803B5064 @ 0x1803B5064 (sub_1803B5064.c)
 * Callees:
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     sub_1800A1628 @ 0x1800A1628 (sub_1800A1628.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 */

__int64 __fastcall sub_18057AA6C(WCHAR *a1, char **a2)
{
  int v3; // ebx
  HLOCAL v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned __int64 v7; // r9
  __int64 v9; // [rsp+20h] [rbp-28h]
  LPWSTR StringSid; // [rsp+50h] [rbp+8h] BYREF
  HLOCAL hMem; // [rsp+58h] [rbp+10h] BYREF

  StringSid = a1;
  *a2 = 0LL;
  v3 = sub_1800A1628((__int64)a1, (DWORD)a2, 1, &hMem);
  if ( v3 >= 0 )
  {
    v4 = hMem;
    if ( ConvertSidToStringSidW(*(PSID *)hMem, &StringSid) || (v3 = sub_1800B4744(), v3 >= 0) )
    {
      v7 = -1LL;
      do
        ++v7;
      while ( StringSid[v7] );
      v3 = sub_180086AE0(v6, v5, StringSid, v7, v9, a2);
      LocalFree(StringSid);
    }
    LocalFree(v4);
  }
  return (unsigned int)v3;
}
