/*
 * XREFs of sub_1800F28E0 @ 0x1800F28E0
 * Callers:
 *     sub_1800FA6D0 @ 0x1800FA6D0 (sub_1800FA6D0.c)
 * Callees:
 *     sub_1800C51B0 @ 0x1800C51B0 (sub_1800C51B0.c)
 *     sub_1800F19D4 @ 0x1800F19D4 (sub_1800F19D4.c)
 *     sub_1800F288C @ 0x1800F288C (sub_1800F288C.c)
 *     sub_1800F2DC8 @ 0x1800F2DC8 (sub_1800F2DC8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800F28E0(__int64 a1, __int64 a2, const WCHAR *a3, _QWORD *a4)
{
  signed int v7; // ebx
  __int64 v8; // rcx
  __int64 v9; // rsi
  _DWORD *v10; // rax
  LPCWCH lpString1; // [rsp+30h] [rbp-38h] BYREF

  v7 = 0;
  while ( (*(int (__fastcall **)(__int64, LPCWCH *, _QWORD))(*(_QWORD *)a2 + 112LL))(a2, &lpString1, 0LL) >= 0 )
  {
    if ( CompareStringOrdinal(lpString1, -1, L"category", -1, 1) != 2 )
    {
      if ( sub_1800F288C(v8, a2) )
        CompareStringOrdinal(lpString1, -1, a3, -1, 1);
      return (unsigned int)v7;
    }
    if ( !*a4 )
    {
      v9 = 0LL;
      while ( v7 >= 0 )
      {
        v10 = sub_1800C51B0(40, 8);
        a4[v9++] = v10;
        v8 = (unsigned int)-(v10 != 0LL);
        v7 = v10 == 0LL ? 0x8007000E : 0;
        if ( v9 >= 12 )
          goto LABEL_8;
      }
      return (unsigned int)v7;
    }
LABEL_8:
    if ( v7 >= 0 )
    {
      sub_1800F19D4(v8, a2, (__int64)a4);
      v7 = sub_1800F2DC8(a2, 0LL);
      if ( v7 >= 0 )
        continue;
    }
    return (unsigned int)v7;
  }
  return (unsigned int)v7;
}
