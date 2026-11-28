/*
 * XREFs of sub_180465904 @ 0x180465904
 * Callers:
 *     sub_18046B3E4 @ 0x18046B3E4 (sub_18046B3E4.c)
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_18002EAA0 @ 0x18002EAA0 (sub_18002EAA0.c)
 *     SHELL32_CDBurn_GetStagingPathOrNormalPath_0 @ 0x180065E5C (SHELL32_CDBurn_GetStagingPathOrNormalPath_0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180228448 @ 0x180228448 (sub_180228448.c)
 *     sub_180465564 @ 0x180465564 (sub_180465564.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_180465904(__int64 *a1, _QWORD *a2)
{
  int StagingPathOrNormalPath_0; // eax
  __int64 v5; // rdx
  int v6; // ebx
  __int64 v8; // [rsp+30h] [rbp-20h] BYREF
  __int64 v9; // [rsp+38h] [rbp-18h] BYREF
  void *v10; // [rsp+40h] [rbp-10h] BYREF

  *a2 = 0LL;
  v10 = 0LL;
  if ( (int)sub_18002EAA0((__int64)a1, &riid, &v10) >= 0 )
  {
    StagingPathOrNormalPath_0 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD *))(*(_QWORD *)v10 + 40LL))(
                                  v10,
                                  2147844096LL,
                                  a2);
LABEL_15:
    v6 = StagingPathOrNormalPath_0;
    goto LABEL_16;
  }
  if ( (unsigned int)sub_180228448((__int64)a1) )
  {
    v8 = 0LL;
    sub_180018090(&v8);
    v6 = sub_180465564((__int64)a1, v5, &v8);
    if ( v6 >= 0 )
      v6 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD *))(*(_QWORD *)v8 + 40LL))(v8, 2147844096LL, a2);
    sub_180018090(&v8);
  }
  else
  {
    v9 = 0LL;
    v6 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, void *, void *, __int64 *))(*a1 + 24))(
           a1,
           0LL,
           &unk_18061F088,
           &unk_18066D1C0,
           &v9);
    if ( v6 >= 0 )
    {
      v8 = 0LL;
      v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9 + 32LL))(v9, &v8);
      if ( v6 >= 0 )
        v6 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD *))(*(_QWORD *)v8 + 40LL))(v8, 2147844096LL, a2);
      sub_180006170(&v8);
    }
    if ( v9 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  if ( v6 < 0 )
  {
    StagingPathOrNormalPath_0 = SHELL32_CDBurn_GetStagingPathOrNormalPath_0(a1, a2);
    goto LABEL_15;
  }
LABEL_16:
  sub_180006170((__int64 *)&v10);
  return (unsigned int)v6;
}
