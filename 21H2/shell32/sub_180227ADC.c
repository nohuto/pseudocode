/*
 * XREFs of sub_180227ADC @ 0x180227ADC
 * Callers:
 *     ?_Init@?$numpunct@_W@std@@IEAAXAEBV_Locinfo@2@_N@Z_0 @ 0x18022B370 (-_Init@-$numpunct@_W@std@@IEAAXAEBV_Locinfo@2@_N@Z_0.c)
 * Callees:
 *     sub_18006AA60 @ 0x18006AA60 (sub_18006AA60.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180227ADC(__int64 a1)
{
  __int64 (__fastcall ***v1)(_QWORD, void *, __int64 *); // rcx
  __int64 (__fastcall **v2)(_QWORD, void *, __int64 *); // rax
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  v6 = 0LL;
  v1 = *(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(*(_QWORD *)a1 + 64LL);
  v2 = *v1;
  v6 = 0LL;
  v3 = (*v2)(v1, &unk_18061E178, &v6);
  v4 = v3;
  if ( v3 >= 0 )
  {
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 24LL))(v6, 16LL);
    v4 = 0;
  }
  else
  {
    sub_1800D1940((int)retaddr, 1823, (int)"shell\\shell32\\scopedialog.cpp", v3);
  }
  sub_18006AA60(&v6);
  return v4;
}
