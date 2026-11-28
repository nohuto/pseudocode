/*
 * XREFs of sub_1804A3360 @ 0x1804A3360
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001DC5C @ 0x18001DC5C (sub_18001DC5C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180228448 @ 0x180228448 (sub_180228448.c)
 *     sub_1804A4A9C @ 0x1804A4A9C (sub_1804A4A9C.c)
 */

__int64 __fastcall sub_1804A3360(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // esi
  __int64 v5; // rcx
  int v6; // ebx
  __int64 v8; // [rsp+30h] [rbp-28h] BYREF

  v4 = a3;
  v6 = sub_18001DC5C(a2, 0LL, a3, (__int64)&riid, &v8);
  if ( v6 >= 0 )
  {
    sub_1804A4A9C(v5, v8);
    v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 16) + 72LL))(
           *(_QWORD *)(a1 + 16),
           v8,
           v4);
    if ( (int)(v6 + 0x80000000) >= 0 && v6 != -2147024891 && (unsigned int)sub_180228448(v8) )
    {
      *(_DWORD *)(a1 + 24) = 1;
      v6 = 2555907;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v6;
}
