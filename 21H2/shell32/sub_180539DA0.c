/*
 * XREFs of sub_180539DA0 @ 0x180539DA0
 * Callers:
 *     sub_180519680 @ 0x180519680 (sub_180519680.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180539C34 @ 0x180539C34 (sub_180539C34.c)
 */

__int64 __fastcall sub_180539DA0(__int64 a1, __int64 *a2)
{
  int Instance_0; // ebx
  __int64 (__fastcall ***v6)(_QWORD, const IID *, __int64 *); // [rsp+30h] [rbp-28h] BYREF
  _BYTE v7[16]; // [rsp+38h] [rbp-20h] BYREF

  *a2 = 0LL;
  Instance_0 = SHCoCreateInstance_0(0LL, &stru_1806249C0, 0LL, &stru_18061D480, (void **)&v6);
  if ( Instance_0 >= 0 )
  {
    Instance_0 = sub_180539C34(v6);
    if ( Instance_0 >= 0 )
    {
      Instance_0 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *), __int64))(*v6)[16])(
                     v6,
                     a1);
      if ( Instance_0 >= 0 )
      {
        if ( (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a1 + 144LL))(a1, v7) >= 0 )
          Instance_0 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *), _BYTE *))(*v6)[8])(
                         v6,
                         v7);
        if ( Instance_0 >= 0 )
          Instance_0 = (**v6)(v6, &stru_18061D480, a2);
      }
    }
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *)))(*v6)[2])(v6);
  }
  return (unsigned int)Instance_0;
}
