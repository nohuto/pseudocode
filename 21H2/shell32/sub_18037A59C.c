/*
 * XREFs of sub_18037A59C @ 0x18037A59C
 * Callers:
 *     sub_180060A60 @ 0x180060A60 (sub_180060A60.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18037B354 @ 0x18037B354 (sub_18037B354.c)
 *     sub_18037B46C @ 0x18037B46C (sub_18037B46C.c)
 *     sub_18037B5E8 @ 0x18037B5E8 (sub_18037B5E8.c)
 *     sub_1803BE780 @ 0x1803BE780 (sub_1803BE780.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18037A59C(IPropertyBag *propBag, __int64 *a2)
{
  int v4; // ebx
  __int64 v5; // rcx
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  v7 = 0LL;
  sub_18001757C(&v7);
  v4 = sub_1803BE780(0LL, &stru_180634898, &v7);
  if ( v4 >= 0 )
  {
    v4 = sub_18037B46C(propBag);
    if ( v4 >= 0 )
    {
      sub_18037B5E8(propBag);
      sub_18037B354(propBag);
      v5 = v7;
      if ( v7 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
        v5 = v7;
      }
      *a2 = v5;
    }
  }
  sub_18001757C(&v7);
  return (unsigned int)v4;
}
