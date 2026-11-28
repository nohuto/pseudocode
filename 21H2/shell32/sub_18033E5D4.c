/*
 * XREFs of sub_18033E5D4 @ 0x18033E5D4
 * Callers:
 *     sub_18033E150 @ 0x18033E150 (sub_18033E150.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_18002D2B0 @ 0x18002D2B0 (sub_18002D2B0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18033E5D4(__int64 a1, __int64 a2)
{
  HRESULT Instance; // ebx
  int (__fastcall *v4)(_QWORD, void *, __int64 *); // rbx
  HRESULT v5; // eax
  int (__fastcall ***v7)(_QWORD, void *, __int64 *); // [rsp+30h] [rbp-28h] BYREF
  __int64 v8; // [rsp+38h] [rbp-20h] BYREF

  Instance = CoCreateInstance(&stru_1806377C8, 0LL, 1u, &stru_180635AD0, (LPVOID *)&v7);
  if ( Instance >= 0 )
  {
    sub_18002D2B0(dword_180706F80, 1u);
    v8 = 0LL;
    v4 = **v7;
    sub_18001757C(&v8);
    if ( v4(v7, &unk_180635B00, &v8) < 0 )
      v5 = ((__int64 (__fastcall *)(int (__fastcall ***)(_QWORD, void *, __int64 *), __int64, _QWORD, __int64))(*v7)[16])(
             v7,
             a2,
             0LL,
             18LL);
    else
      v5 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v8 + 24LL))(v8, a2, 18LL);
    Instance = v5;
    sub_18001757C(&v8);
    if ( Instance == -2147023728 )
      Instance = 1;
    ((void (__fastcall *)(int (__fastcall ***)(_QWORD, void *, __int64 *)))(*v7)[2])(v7);
  }
  return (unsigned int)Instance;
}
