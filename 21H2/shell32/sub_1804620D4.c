/*
 * XREFs of sub_1804620D4 @ 0x1804620D4
 * Callers:
 *     sub_180469918 @ 0x180469918 (sub_180469918.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18046252C @ 0x18046252C (sub_18046252C.c)
 *     sub_180467630 @ 0x180467630 (sub_180467630.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804620D4(__int64 *a1, _QWORD *a2)
{
  LPVOID v4; // rax
  int v5; // edi
  __int64 v6; // rbx
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF
  __int64 v9; // [rsp+40h] [rbp+18h]

  *a1 = 0LL;
  v4 = sub_180114470(0x50uLL);
  if ( v4 )
  {
    v6 = sub_18046252C(v4);
    v8 = v6;
    v9 = 0LL;
    v5 = sub_180467630(v6, (*a2 + 16LL) & -(__int64)(*a2 != 0LL));
    if ( v5 >= 0 )
    {
      if ( v6 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
      *a1 = v6;
      v5 = 0;
    }
    sub_18001757C(&v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v5;
}
