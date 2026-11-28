/*
 * XREFs of sub_1800342E4 @ 0x1800342E4
 * Callers:
 *     sub_180034204 @ 0x180034204 (sub_180034204.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_18004C7D0 @ 0x18004C7D0 (sub_18004C7D0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800342E4(__int64 a1, int **a2, __int64 a3)
{
  int *v3; // rax
  int v5; // ebx
  unsigned int v6; // edi
  int *v7; // rcx
  int v8; // eax
  __int64 v9; // rcx
  LPCWSTR pszStr2; // [rsp+20h] [rbp-28h] BYREF
  int v12; // [rsp+28h] [rbp-20h] BYREF

  v3 = *a2;
  if ( *a2 )
    LODWORD(v3) = *v3;
  if ( (int)v3 <= 0 )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    v5 = 0;
    if ( a3 && (*(int (__fastcall **)(__int64, int *, LPCWSTR *))(*(_QWORD *)a3 + 144LL))(a3, &v12, &pszStr2) >= 0 )
    {
      v5 = -2147467259;
      v6 = 0;
      do
      {
        v7 = *a2;
        if ( *a2 )
          v8 = *v7;
        else
          v8 = 0;
        if ( (int)v6 >= v8 )
          break;
        v9 = sub_180040E20(v7, v6);
        if ( v9 && *(_DWORD *)v9 == v12 && !StrCmpCW(*(LPCWSTR *)(v9 + 8), pszStr2) )
        {
          sub_18004C7D0(*a2, v6);
          v5 = 0;
        }
        ++v6;
      }
      while ( v5 < 0 );
      CoTaskMemFree((LPVOID)pszStr2);
    }
  }
  return (unsigned int)v5;
}
