/*
 * XREFs of sub_180204864 @ 0x180204864
 * Callers:
 *     sub_1801FFFC8 @ 0x1801FFFC8 (sub_1801FFFC8.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     CoCreateFreeThreadedMarshaler @ 0x180115EB8 (CoCreateFreeThreadedMarshaler.c)
 *     sub_18014F8B4 @ 0x18014F8B4 (sub_18014F8B4.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 *__fastcall sub_180204864(__int64 *a1)
{
  struct IUnknownVtbl *lpVtbl; // rax
  __int64 v3; // rax
  __int64 *v4; // rcx
  __int64 v5; // rbx
  __int64 v6; // rdi
  char v7; // si
  __int64 v9; // [rsp+20h] [rbp-30h] BYREF
  __int64 v10; // [rsp+28h] [rbp-28h] BYREF
  __int64 v11; // [rsp+30h] [rbp-20h] BYREF
  __int64 v12; // [rsp+38h] [rbp-18h] BYREF
  LPUNKNOWN ppunkMarshal; // [rsp+40h] [rbp-10h] BYREF

  ppunkMarshal = 0LL;
  CoCreateFreeThreadedMarshaler(0LL, &ppunkMarshal);
  if ( ppunkMarshal )
  {
    lpVtbl = ppunkMarshal->lpVtbl;
    v12 = 0LL;
    ((void (__fastcall *)(LPUNKNOWN, __int64 *, __int64 *))lpVtbl->QueryInterface)(ppunkMarshal, &qword_18064ED70, &v12);
    v3 = v12;
    v4 = &v12;
    v5 = v10;
    v6 = 0LL;
    v11 = 0LL;
    v7 = 3;
  }
  else
  {
    v6 = v11;
    v4 = &v9;
    v5 = 0LL;
    v10 = 0LL;
    v3 = 0LL;
    v7 = 12;
  }
  *v4 = 0LL;
  *a1 = v3;
  if ( (v7 & 8) != 0 )
  {
    v7 &= ~8u;
    if ( v9 )
      sub_18014F8B4(&v9);
  }
  if ( (v7 & 4) != 0 )
  {
    v7 &= ~4u;
    if ( v5 )
      sub_18014F8B4(&v10);
  }
  if ( (v7 & 2) != 0 )
  {
    v7 &= ~2u;
    if ( v12 )
      sub_18014F8B4(&v12);
  }
  if ( (v7 & 1) != 0 && v6 )
    sub_18014F8B4(&v11);
  if ( ppunkMarshal )
    sub_18014F8B4((__int64 *)&ppunkMarshal);
  return a1;
}
