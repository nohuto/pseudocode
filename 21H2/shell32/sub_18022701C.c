/*
 * XREFs of sub_18022701C @ 0x18022701C
 * Callers:
 *     sub_180226F88 @ 0x180226F88 (sub_180226F88.c)
 *     sub_1802273D0 @ 0x1802273D0 (sub_1802273D0.c)
 * Callees:
 *     sub_1800827A0 @ 0x1800827A0 (sub_1800827A0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18022701C(__int64 a1, int a2, __int64 *a3)
{
  __int64 v4; // rsi
  __int64 v6; // rax
  LPVOID v7; // r14
  bool v8; // zf
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v12; // [rsp+30h] [rbp-49h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-41h] BYREF
  _QWORD v14[12]; // [rsp+40h] [rbp-39h] BYREF
  int v15; // [rsp+A0h] [rbp+27h] BYREF
  _BYTE v16[4]; // [rsp+A4h] [rbp+2Bh] BYREF

  v4 = a2;
  (*(void (__fastcall **)(__int64 *, int *))(*a3 + 32))(a3, &v15);
  (*(void (__fastcall **)(__int64 *, _BYTE *))(*a3 + 48))(a3, v16);
  if ( v15 || (v16[0] & 2) != 0 )
  {
    v6 = *a3;
    pv = 0LL;
    if ( (*(int (__fastcall **)(__int64 *, const IID *, __int64 *))(v6 + 72))(a3, &stru_180634838, &v12) >= 0 )
    {
      v7 = 0LL;
      if ( (*(int (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v12 + 64LL))(v12, 0LL, &pv) >= 0 )
        v7 = pv;
      (*(void (**)(void))(*(_QWORD *)v12 + 16LL))();
      if ( v7 )
      {
        memset(v14, 0, 0x58uLL);
        v8 = (*(_BYTE *)(a1 + 40) & 0x20) == 0;
        LODWORD(v14[0]) = 15;
        HIDWORD(v14[0]) = v4;
        if ( v8 )
          HIDWORD(v14[4]) = sub_1800827A0(0x37u);
        else
          HIDWORD(v14[4]) = -1;
        v9 = *a3;
        v14[3] = v7;
        LODWORD(v14[2]) = 2;
        (*(void (__fastcall **)(__int64 *, __int64 *))(v9 + 40))(a3, &v12);
        v10 = *(_QWORD *)(a1 + 64);
        HIDWORD(v14[1]) = v12 & 2;
        v14[5] = v4;
        (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD *))(*(_QWORD *)v10 + 32LL))(v10, 1LL, 0LL, v14);
        CoTaskMemFree(pv);
      }
    }
  }
  return 0LL;
}
