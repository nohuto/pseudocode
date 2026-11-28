/*
 * XREFs of sub_180135334 @ 0x180135334
 * Callers:
 *     sub_180003A04 @ 0x180003A04 (sub_180003A04.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_18007FDBC @ 0x18007FDBC (sub_18007FDBC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180135334(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 *ppv; // rbx
  __int64 v7; // rcx
  unsigned int v8; // ebx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v12; // [rsp+30h] [rbp-38h] BYREF
  __int64 v13; // [rsp+38h] [rbp-30h] BYREF

  ppv = (__int64 *)(a1 + 176);
  if ( !*(_QWORD *)(a1 + 176) && sub_18007FDBC() )
  {
    sub_180018090(ppv);
    CoCreateInstance(&stru_180624AE0, 0LL, 1u, &stru_18061D5A0, (LPVOID *)ppv);
  }
  v7 = *ppv;
  if ( *ppv )
  {
    v13 = 0LL;
    if ( (*(int (__fastcall **)(__int64, __int64, __int64 *, _QWORD, _QWORD))(*(_QWORD *)v7 + 32LL))(
           v7,
           a3,
           &v13,
           0LL,
           0LL) < 0 )
    {
      v8 = 2;
    }
    else
    {
      v12 = 0LL;
      if ( (*(int (__fastcall **)(__int64, __int64, __int64 *, _QWORD, _QWORD))(*(_QWORD *)*ppv + 32LL))(
             *ppv,
             a4,
             &v12,
             0LL,
             0LL) < 0 )
        v8 = 1;
      else
        v8 = ((*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 48LL))(v13, v12) == 0) + 1;
      v9 = v12;
      if ( v12 )
      {
        v12 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
    }
    v10 = v13;
    if ( v13 )
    {
      v13 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
  else
  {
    return 2;
  }
  return v8;
}
