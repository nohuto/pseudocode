/*
 * XREFs of sub_1803649D8 @ 0x1803649D8
 * Callers:
 *     sub_1803644A0 @ 0x1803644A0 (sub_1803644A0.c)
 *     sub_1803669C0 @ 0x1803669C0 (sub_1803669C0.c)
 *     sub_180367458 @ 0x180367458 (sub_180367458.c)
 *     sub_1803684D0 @ 0x1803684D0 (sub_1803684D0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18036627C @ 0x18036627C (sub_18036627C.c)
 */

__int64 __fastcall sub_1803649D8(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v3; // rdi
  int v5; // ebx
  __int64 v7; // [rsp+30h] [rbp-18h] BYREF

  *a3 = 0LL;
  v3 = (_QWORD *)(a1 + 208);
  if ( *(_QWORD *)(a1 + 208) )
    return (unsigned int)(**(__int64 (__fastcall ***)(_QWORD, const IID *, _QWORD *))*v3)(*v3, &stru_18062A548, a3);
  v5 = sub_18036627C(a1, &riid, &v7);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, const IID *, _QWORD *))(*(_QWORD *)v7 + 24LL))(
           v7,
           0LL,
           &unk_18061F088,
           &stru_18062A548,
           v3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    if ( v5 >= 0 )
      return (unsigned int)(**(__int64 (__fastcall ***)(_QWORD, const IID *, _QWORD *))*v3)(*v3, &stru_18062A548, a3);
  }
  return (unsigned int)v5;
}
