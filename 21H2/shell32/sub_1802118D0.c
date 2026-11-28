/*
 * XREFs of sub_1802118D0 @ 0x1802118D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801EF528 @ 0x1801EF528 (sub_1801EF528.c)
 *     sub_1801EF57C @ 0x1801EF57C (sub_1801EF57C.c)
 *     sub_180219FE0 @ 0x180219FE0 (sub_180219FE0.c)
 *     sub_180220CB8 @ 0x180220CB8 (sub_180220CB8.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1802118D0(__int64 a1, __int64 a2)
{
  __int64 v3; // rsi
  int v4; // edi
  PCWSTR v5; // rax
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v8[8]; // [rsp+38h] [rbp-C8h] BYREF
  PROPVARIANT propvarIn; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v10[132]; // [rsp+60h] [rbp-A0h] BYREF
  wchar_t v11[264]; // [rsp+270h] [rbp+170h] BYREF

  pv = 0LL;
  v3 = a1 - 328;
  v4 = sub_180219FE0(a1 - 328, a2, &pv);
  if ( v4 >= 0 && pv )
  {
    if ( EtwEventEnabled(RegHandle, &stru_18064AA60) )
    {
      memset(&propvarIn, 0, sizeof(propvarIn));
      if ( (*(int (__fastcall **)(__int64, __int64, void *, PROPVARIANT *, _BYTE *))(*(_QWORD *)a2 + 24LL))(
             a2,
             1LL,
             &unk_1806268F8,
             &propvarIn,
             v8) >= 0 )
      {
        v5 = PropVariantToStringWithDefault(&propvarIn, &pszStart);
        if ( (int)sub_180092E30(v11, 260LL, (__int64)v5) >= 0 )
        {
          memset(v10, 0, sizeof(v10));
          sub_1801EF528(v10, v11);
          v10[34] = 0;
          v10[33] = 1;
          v10[67] = 0;
          v10[66] = 1;
          v10[100] = 1;
          v10[99] = 1;
          sub_1801EF57C(&stru_18064AA60, 1784, (__int64)v10, 4u);
        }
      }
      PropVariantClear(&propvarIn);
    }
    v4 = sub_180220CB8(v3, pv, 2LL);
  }
  CoTaskMemFree(pv);
  return (unsigned int)v4;
}
