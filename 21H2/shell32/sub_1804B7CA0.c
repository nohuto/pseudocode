/*
 * XREFs of sub_1804B7CA0 @ 0x1804B7CA0
 * Callers:
 *     sub_1804B7D48 @ 0x1804B7D48 (sub_1804B7D48.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804B7B78 @ 0x1804B7B78 (sub_1804B7B78.c)
 */

__int64 __fastcall sub_1804B7CA0(__int64 **a1, const WCHAR *a2, const WCHAR *a3, __int64 a4)
{
  __int64 result; // rax
  const WCHAR *v9; // r8
  const WCHAR *v10; // rdx

  result = sub_1804B7B78((__int64)a1, *a1);
  if ( (int)result >= 0 )
  {
    if ( a2 && *a2 || StrCmpW(L"xmlns", a3) )
    {
      v9 = a3;
      v10 = a2;
    }
    else
    {
      v9 = 0LL;
      v10 = L"xmlns";
    }
    return (*(__int64 (__fastcall **)(__int64 *, const WCHAR *, const WCHAR *, _QWORD, __int64))(*a1[1] + 56))(
             a1[1],
             v10,
             v9,
             0LL,
             a4);
  }
  return result;
}
