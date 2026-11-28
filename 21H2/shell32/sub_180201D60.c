/*
 * XREFs of sub_180201D60 @ 0x180201D60
 * Callers:
 *     sub_180203DB4 @ 0x180203DB4 (sub_180203DB4.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180098EA4 @ 0x180098EA4 (sub_180098EA4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180203788 @ 0x180203788 (sub_180203788.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180201D60(IID *ObjectCLSID, __int64 a2, __int64 a3, _DWORD *a4)
{
  int v7; // edi
  LPVOID v9; // [rsp+40h] [rbp-69h] BYREF
  LPVOID v10; // [rsp+48h] [rbp-61h] BYREF
  _QWORD v11[14]; // [rsp+50h] [rbp-59h] BYREF
  HLOCAL hMem[2]; // [rsp+C0h] [rbp+17h]

  *a4 = 1;
  v10 = 0LL;
  sub_18001757C((__int64 *)&v10);
  v7 = sub_180098EA4(ObjectCLSID, 0LL, 0x401u, 1, 2u, (IID *)&stru_18064EF30, &v10);
  if ( v7 )
  {
    v9 = 0LL;
    sub_18001757C((__int64 *)&v9);
    v7 = sub_180098EA4(ObjectCLSID, 0LL, 0x401u, 1, 2u, (IID *)&stru_18064EF40, &v9);
    if ( v7 >= 0 )
    {
      *(_OWORD *)hMem = 0LL;
      memset(v11, 0, sizeof(v11));
      if ( (unsigned int)sub_180203788(v11, a3) )
      {
        *a4 = (*(__int64 (__fastcall **)(LPVOID, _QWORD *))(*(_QWORD *)v9 + 24LL))(v9, v11);
        *(_QWORD *)(a3 + 56) = v11[7];
        *(_QWORD *)(a3 + 104) = v11[13];
      }
      LocalFree(hMem[0]);
      LocalFree(hMem[1]);
    }
    sub_18001757C((__int64 *)&v9);
  }
  else
  {
    *a4 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)v10 + 24LL))(v10, a3);
  }
  sub_18001757C((__int64 *)&v10);
  return (unsigned int)v7;
}
