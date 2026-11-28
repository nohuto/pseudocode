/*
 * XREFs of sub_1802CFAB8 @ 0x1802CFAB8
 * Callers:
 *     sub_18009E470 @ 0x18009E470 (sub_18009E470.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802CFA00 @ 0x1802CFA00 (sub_1802CFA00.c)
 *     sub_1802CFBE0 @ 0x1802CFBE0 (sub_1802CFBE0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802CFAB8(LPVOID *a1, __int64 *a2, _BYTE *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v9; // rax
  LPVOID v10; // rdi
  __int64 (__fastcall *v11)(LPVOID, __int64 *, __int64 *); // rbx
  int v12; // eax
  int v13; // edx
  __int64 v14; // [rsp+20h] [rbp-38h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  *a3 = 1;
  v6 = sub_1802CFA00(a1);
  v7 = v6;
  if ( v6 < 0 )
  {
    sub_1800D1940((int)retaddr, 43, (int)"onecoreuap\\internal\\shell\\inc\\private\\knownfolderfilter.h", v6);
    return v7;
  }
  v9 = *a2;
  if ( !*a2 )
    v9 = a2[1];
  if ( v9 )
  {
    v14 = 0LL;
    v10 = *a1;
    v11 = *(__int64 (__fastcall **)(LPVOID, __int64 *, __int64 *))(*(_QWORD *)*a1 + 48LL);
    sub_18001757C(&v14);
    v12 = v11(v10, a2, &v14);
    v7 = v12;
    if ( v12 < 0 )
    {
      v13 = 48;
LABEL_11:
      sub_1800D1940((int)retaddr, v13, (int)"onecoreuap\\internal\\shell\\inc\\private\\knownfolderfilter.h", v12);
      sub_18001757C(&v14);
      return v7;
    }
    v12 = sub_1802CFBE0(a1, v14, a3);
    v7 = v12;
    if ( v12 < 0 )
    {
      v13 = 49;
      goto LABEL_11;
    }
    sub_18001757C(&v14);
  }
  return 0LL;
}
