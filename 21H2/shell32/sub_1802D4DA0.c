/*
 * XREFs of sub_1802D4DA0 @ 0x1802D4DA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_18006AA60 @ 0x18006AA60 (sub_18006AA60.c)
 *     SHCreateItemFromParsingName @ 0x1800B8DF0 (SHCreateItemFromParsingName.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_1800D27FC @ 0x1800D27FC (sub_1800D27FC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801DF678 @ 0x1801DF678 (sub_1801DF678.c)
 *     sub_1802D5DD4 @ 0x1802D5DD4 (sub_1802D5DD4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802D4DA0(__int64 a1, ULARGE_INTEGER *a2, ULARGE_INTEGER *a3)
{
  __int64 v6; // rdx
  HRESULT v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // r9
  __int16 v11; // [rsp+20h] [rbp-50h] BYREF
  int v12; // [rsp+28h] [rbp-48h]
  void *ppv; // [rsp+38h] [rbp-38h] BYREF
  IBindCtx *pbc; // [rsp+40h] [rbp-30h] BYREF
  ULARGE_INTEGER TotalNumberOfBytes; // [rsp+48h] [rbp-28h] BYREF
  ULARGE_INTEGER FreeBytesAvailableToCaller; // [rsp+50h] [rbp-20h] BYREF
  ULARGE_INTEGER TotalNumberOfFreeBytes; // [rsp+58h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+28h]

  a2->QuadPart = 0LL;
  a3->QuadPart = 0LL;
  sub_1800D27FC(&pbc);
  v11 = 19;
  v12 = 16;
  sub_1802D5DD4(&pbc, v6, &v11);
  ppv = 0LL;
  v7 = SHCreateItemFromParsingName(*(PCWSTR *)(a1 + 8), pbc, &stru_18061F1E8, &ppv);
  v8 = v7;
  if ( v7 >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, void *, ULARGE_INTEGER *))(*(_QWORD *)ppv + 152LL))(ppv, &unk_180677E58, a2) < 0
      || (*(int (__fastcall **)(void *, void *, ULARGE_INTEGER *))(*(_QWORD *)ppv + 152LL))(ppv, &unk_180677E88, a3) < 0 )
    {
      FreeBytesAvailableToCaller.QuadPart = 0LL;
      TotalNumberOfBytes.QuadPart = 0LL;
      TotalNumberOfFreeBytes.QuadPart = 0LL;
      if ( !GetDiskFreeSpaceExW(
              *(LPCWSTR *)(a1 + 8),
              &FreeBytesAvailableToCaller,
              &TotalNumberOfBytes,
              &TotalNumberOfFreeBytes) )
      {
        v8 = sub_1801DF678((int)retaddr, 296, (int)"shell\\shell32\\drvx.cpp", v9);
        goto LABEL_9;
      }
      *a3 = TotalNumberOfBytes;
      *a2 = FreeBytesAvailableToCaller;
    }
    v8 = 0;
    goto LABEL_9;
  }
  sub_1800D1940((int)retaddr, 283, (int)"shell\\shell32\\drvx.cpp", v7);
LABEL_9:
  sub_18006AA60((__int64 *)&ppv);
  sub_180018090((__int64 *)&pbc);
  return v8;
}
