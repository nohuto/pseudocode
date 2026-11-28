/*
 * XREFs of sub_1803FF150 @ 0x1803FF150
 * Callers:
 *     <none>
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_18012FA7C @ 0x18012FA7C (sub_18012FA7C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803FDB34 @ 0x1803FDB34 (sub_1803FDB34.c)
 */

__int64 __fastcall sub_1803FF150(__int64 a1, _QWORD *a2)
{
  void *v3; // rax
  unsigned int v4; // edi
  __int64 v5; // rbx
  void *v7; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v3 = sub_180114470(0x128uLL);
  v7 = v3;
  if ( v3 )
  {
    v5 = sub_1803FDB34((__int64)v3);
    v4 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v5)(v5, &stru_18061F420, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  else
  {
    sub_18012FA7C(&v7);
    return (unsigned int)-2147024882;
  }
  return v4;
}
