/*
 * XREFs of sub_1804A83B8 @ 0x1804A83B8
 * Callers:
 *     sub_1804A7580 @ 0x1804A7580 (sub_1804A7580.c)
 *     sub_1804A79A0 @ 0x1804A79A0 (sub_1804A79A0.c)
 *     sub_18053FA98 @ 0x18053FA98 (sub_18053FA98.c)
 *     sub_180542A44 @ 0x180542A44 (sub_180542A44.c)
 * Callees:
 *     sub_1800663B8 @ 0x1800663B8 (sub_1800663B8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804A7874 @ 0x1804A7874 (sub_1804A7874.c)
 *     sub_1804A84AC @ 0x1804A84AC (sub_1804A84AC.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804A83B8(void *a1, __int64 a2, __int64 a3, __int64 a4, HBITMAP *a5)
{
  int v5; // ebx
  int v7; // edi
  int v8; // r9d
  __int64 v9; // r9
  __int64 v10; // rbx
  __int64 v11; // rcx
  __int64 v13; // [rsp+30h] [rbp-38h] BYREF
  __int64 v14; // [rsp+38h] [rbp-30h] BYREF

  v5 = a3;
  *a5 = 0LL;
  v13 = 0LL;
  v7 = sub_1800663B8(a1, a2, a3, &v13);
  if ( v7 >= 0 )
  {
    v14 = 0LL;
    LOBYTE(v8) = 1;
    v7 = sub_1804A84AC((_DWORD)a1, v13, v5, v8, (__int64)&v14);
    v10 = v14;
    if ( v7 >= 0 )
      v7 = sub_1804A7874(a1, v14, a5, v9);
    if ( v10 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  v11 = v13;
  if ( v13 )
  {
    v13 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v7;
}
