/*
 * XREFs of sub_18034F2C0 @ 0x18034F2C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_1800B0D10 @ 0x1800B0D10 (sub_1800B0D10.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180143B70 @ 0x180143B70 (sub_180143B70.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18034D68C @ 0x18034D68C (sub_18034D68C.c)
 *     sub_18034D824 @ 0x18034D824 (sub_18034D824.c)
 *     sub_18034FBFC @ 0x18034FBFC (sub_18034FBFC.c)
 */

__int64 __fastcall sub_18034F2C0(__int64 a1, __int64 a2)
{
  __int64 v5; // rcx
  int v6; // eax
  void (__fastcall ***v7)(void *, __int64); // rcx
  void (__fastcall ****v8)(void *, __int64); // rdi
  bool v9; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v10; // [rsp+28h] [rbp-D8h] BYREF
  void (__fastcall ***v11[2])(void *, __int64); // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v12[8]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v13[15]; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v14[96]; // [rsp+C0h] [rbp-40h] BYREF
  _UNKNOWN *retaddr; // [rsp+138h] [rbp+38h]

  if ( *(_QWORD *)(a1 + 72) )
  {
    sub_1800D1940(
      (int)retaddr,
      259,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
      -2147024809);
    return 2147942487LL;
  }
  else
  {
    if ( a2 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
      v10 = *(_QWORD *)(a1 + 72);
      *(_QWORD *)(a1 + 72) = a2;
      sub_18001757C(&v10);
    }
    LODWORD(v10) = 0;
    sub_18034D824(a1, &v9, v14, (ULONG *)&v10);
    v13[0] = off_1805CBB28;
    v13[1] = a1;
    v13[13] = v13;
    v6 = sub_18034D68C(v5, (__int64)v12, v10, v11);
    v7 = 0LL;
    if ( v6 >= 0 )
      v7 = v11[0];
    v8 = (void (__fastcall ****)(void *, __int64))(a1 + 64);
    if ( v8 != v11 )
    {
      sub_18034FBFC(v8, v7);
      v7 = 0LL;
    }
    if ( v7 )
      sub_180143B70((__int64 (__fastcall ***)(_QWORD, __int64))v7);
    sub_1800B0D10((__int64)v12);
    return 0LL;
  }
}
