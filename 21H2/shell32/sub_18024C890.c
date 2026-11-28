/*
 * XREFs of sub_18024C890 @ 0x18024C890
 * Callers:
 *     <none>
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_1800483C8 @ 0x1800483C8 (sub_1800483C8.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18024C890(_QWORD *a1, __int64 (__fastcall ***a2)(_QWORD, __int128 *, __int64 *))
{
  int v3; // eax
  int v4; // ebx
  int v5; // r9d
  int v6; // edx
  __int64 v7; // rdx
  _QWORD *v8; // rdx
  __int64 v10; // [rsp+20h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  v10 = 0LL;
  v3 = (**a2)(a2, &xmmword_18061F9A8, &v10);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = v3;
    v6 = 126;
LABEL_10:
    sub_1800D1940(
      (int)retaddr,
      v6,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assoclist.cpp",
      v5);
    goto LABEL_12;
  }
  v7 = a1[4];
  if ( v7 == a1[6] )
  {
    v4 = sub_1800483C8(a1 + 3, v7 + 1);
    if ( v4 < 0 )
    {
      v5 = v4;
      v6 = 127;
      goto LABEL_10;
    }
  }
  v8 = (_QWORD *)(a1[3] + 8 * a1[4]++);
  if ( v8 )
  {
    *v8 = v10;
    if ( v10 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
  }
  v4 = 0;
LABEL_12:
  sub_180006170(&v10);
  return (unsigned int)v4;
}
