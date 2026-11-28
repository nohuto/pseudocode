/*
 * XREFs of sub_18013CB48 @ 0x18013CB48
 * Callers:
 *     sub_180140650 @ 0x180140650 (sub_180140650.c)
 * Callees:
 *     sub_18005FD40 @ 0x18005FD40 (sub_18005FD40.c)
 *     sub_1800981D0 @ 0x1800981D0 (sub_1800981D0.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_18012FA7C @ 0x18012FA7C (sub_18012FA7C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180258360 @ 0x180258360 (sub_180258360.c)
 */

__int64 __fastcall sub_18013CB48(__int64 *a1)
{
  void *v2; // rax
  __int64 v3; // rbx
  unsigned int v4; // edi
  _DWORD *v5; // rcx
  void *v7; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = sub_180114470(0x10uLL);
  v7 = v2;
  v3 = (__int64)v2;
  if ( v2 )
  {
    sub_180258360(v2);
    v7 = 0LL;
    *(_QWORD *)v3 = &off_1805CF1A8;
    *a1 = 0LL;
    if ( sub_1800981D0(&iid, &iid) )
    {
      *a1 = v3;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
      v4 = 0;
    }
    else if ( sub_1800981D0(v5, dword_180653950) )
    {
      *a1 = v3;
      v4 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
    }
    else
    {
      v4 = -2147467262;
    }
    if ( v3 )
      sub_18005FD40(v3);
  }
  else
  {
    v4 = -2147024882;
  }
  sub_18012FA7C(&v7);
  return v4;
}
