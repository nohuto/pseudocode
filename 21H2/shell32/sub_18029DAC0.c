/*
 * XREFs of sub_18029DAC0 @ 0x18029DAC0
 * Callers:
 *     sub_18029CF90 @ 0x18029CF90 (sub_18029CF90.c)
 *     sub_18029DAC0 @ 0x18029DAC0 (sub_18029DAC0.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_1800C41E4 @ 0x1800C41E4 (sub_1800C41E4.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18029BAFC @ 0x18029BAFC (sub_18029BAFC.c)
 *     sub_18029DAC0 @ 0x18029DAC0 (sub_18029DAC0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18029DAC0(LPVOID *a1, const GUID *a2, HKEY *a3, bool *a4)
{
  LSTATUS v8; // ebx
  int v9; // edx
  LPVOID v10; // rdi
  __int64 (__fastcall *v11)(LPVOID, const GUID *, __int64 *); // rbx
  int v12; // eax
  int v13; // edx
  __int64 v14; // rax
  int v16; // [rsp+20h] [rbp-B9h] BYREF
  __int64 v17; // [rsp+28h] [rbp-B1h] BYREF
  _BYTE v18[24]; // [rsp+30h] [rbp-A9h] BYREF
  GUID rguid; // [rsp+48h] [rbp-91h] BYREF
  OLECHAR sz[40]; // [rsp+A0h] [rbp-39h] BYREF
  _UNKNOWN *retaddr; // [rsp+138h] [rbp+5Fh]

  *a4 = 0;
  StringFromGUID2(a2, sz, 39);
  v16 = 0;
  v8 = sub_1800C41E4(*a3, 0LL, sz, &v16);
  if ( v8 >= 0 )
  {
    *a4 = v16 != 0;
    return 0LL;
  }
  if ( v8 != -2147024894 )
  {
    v9 = 556;
    goto LABEL_19;
  }
  v8 = sub_18029BAFC(a1);
  if ( v8 < 0 )
  {
    v9 = 539;
LABEL_19:
    sub_1800D1940((int)retaddr, v9, (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h", v8);
    return (unsigned int)v8;
  }
  v17 = 0LL;
  v10 = *a1;
  v11 = *(__int64 (__fastcall **)(LPVOID, const GUID *, __int64 *))(*(_QWORD *)*a1 + 48LL);
  sub_18001757C(&v17);
  v12 = v11(v10, a2, &v17);
  v8 = v12;
  if ( v12 >= 0 )
  {
    v12 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v17 + 88LL))(v17, v18);
    v8 = v12;
    if ( v12 >= 0 )
    {
      v14 = *(_QWORD *)&rguid.Data1;
      if ( !*(_QWORD *)&rguid.Data1 )
        v14 = *(_QWORD *)rguid.Data4;
      if ( !v14 || (v12 = sub_18029DAC0(a1, &rguid, a3, a4), v8 = v12, v12 >= 0) )
      {
        sub_18001757C(&v17);
        return 0LL;
      }
      v13 = 549;
    }
    else
    {
      v13 = 544;
    }
  }
  else
  {
    v13 = 541;
  }
  sub_1800D1940((int)retaddr, v13, (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h", v12);
  sub_18001757C(&v17);
  return (unsigned int)v8;
}
