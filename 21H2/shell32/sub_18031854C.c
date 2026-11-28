/*
 * XREFs of sub_18031854C @ 0x18031854C
 * Callers:
 *     sub_180316544 @ 0x180316544 (sub_180316544.c)
 *     sub_180318640 @ 0x180318640 (sub_180318640.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18020E994 @ 0x18020E994 (sub_18020E994.c)
 *     sub_1802248BC @ 0x1802248BC (sub_1802248BC.c)
 *     sub_180317D10 @ 0x180317D10 (sub_180317D10.c)
 *     sub_180319640 @ 0x180319640 (sub_180319640.c)
 */

__int64 __fastcall sub_18031854C(IUnknown *a1)
{
  int v2; // ebx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 *v5; // rax
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF
  __int64 v8; // [rsp+38h] [rbp-20h]

  v2 = sub_180319640(0LL);
  if ( v2 >= 0 )
  {
    v2 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, void *, const IID *, __int64 *))a1->lpVtbl[1].QueryInterface)(
           a1,
           0LL,
           &unk_180620D70,
           &stru_180620D60,
           &v7);
    if ( v2 >= 0 )
    {
      v2 = SHSimulateDrop(v8, v7, 0LL, 0LL, 0LL);
      if ( sub_18020E994(v3) )
      {
        v5 = sub_1802248BC(v4, (void (*)(void))sub_1802054A0);
        sub_180317D10((__int64)v5, a1);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v2;
}
