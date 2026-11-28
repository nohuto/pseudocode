/*
 * XREFs of sub_180086354 @ 0x180086354
 * Callers:
 *     sub_1800882C0 @ 0x1800882C0 (sub_1800882C0.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180047CC0 @ 0x180047CC0 (sub_180047CC0.c)
 *     sub_18010C078 @ 0x18010C078 (sub_18010C078.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_180086354(_QWORD *a1, char a2, __int64 a3)
{
  const WCHAR *v5; // rsi
  __int64 v6; // rdi
  __int64 v7; // rcx
  __int64 v8; // rdx
  LPCWCH *v9; // rdx
  LPCWCH lpString2; // [rsp+30h] [rbp-38h] BYREF
  __int64 v11; // [rsp+38h] [rbp-30h] BYREF

  v11 = 0LL;
  if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a3 + 24LL))(a3, &v11) >= 0 )
  {
    while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPCWCH *))(*(_QWORD *)v11 + 24LL))(v11, 1LL, &lpString2) )
    {
      v5 = lpString2;
      if ( *lpString2 )
      {
        v6 = 0LL;
        if ( a1[1] )
        {
          while ( CompareStringOrdinal(*(LPCWCH *)(*a1 + 8 * v6), -1, v5, -1, 1) != 2 )
          {
            if ( (unsigned __int64)++v6 >= a1[1] )
              goto LABEL_11;
          }
          v7 = *(_QWORD *)(*a1 + 8 * v6);
        }
        else
        {
LABEL_11:
          v7 = 0LL;
        }
        if ( !v7 && (!a2 || (unsigned __int8)sub_18010C078(lpString2)) )
        {
          v8 = a1[1];
          if ( v8 != a1[3] || (int)sub_180047CC0((__int64)a1, v8 + 1) >= 0 )
          {
            v9 = (LPCWCH *)(*a1 + 8 * a1[1]++);
            if ( v9 )
              *v9 = lpString2;
            lpString2 = 0LL;
          }
        }
      }
      CoTaskMemFree((LPVOID)lpString2);
    }
  }
  sub_1800056F0(&v11);
}
