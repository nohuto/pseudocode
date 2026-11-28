/*
 * XREFs of sub_180105924 @ 0x180105924
 * Callers:
 *     sub_1800F0820 @ 0x1800F0820 (sub_1800F0820.c)
 * Callees:
 *     sub_1800F288C @ 0x1800F288C (sub_1800F288C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180105924(__int64 a1, __int64 a2, const WCHAR *a3)
{
  unsigned int v5; // ebx
  __int64 v6; // rcx
  LPCWCH lpString1; // [rsp+30h] [rbp-28h] BYREF

  v5 = -2147467259;
  if ( (*(int (__fastcall **)(__int64, LPCWCH *, _QWORD))(*(_QWORD *)a2 + 112LL))(a2, &lpString1, 0LL) >= 0 )
  {
    if ( CompareStringOrdinal(lpString1, -1, L"category", -1, 1) == 2 )
    {
      return 0;
    }
    else if ( sub_1800F288C(v6, a2) && CompareStringOrdinal(lpString1, -1, a3, -1, 1) == 2 )
    {
      return 1;
    }
  }
  return v5;
}
