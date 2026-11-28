/*
 * XREFs of sub_1802276F8 @ 0x1802276F8
 * Callers:
 *     sub_180227190 @ 0x180227190 (sub_180227190.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802276F8(__int64 a1)
{
  unsigned int v2; // edi
  __int64 v3; // rcx
  __int64 v4; // rcx
  _QWORD v6[12]; // [rsp+30h] [rbp-298h] BYREF
  _DWORD v7[4]; // [rsp+90h] [rbp-238h] BYREF
  WCHAR Buffer[264]; // [rsp+A0h] [rbp-228h] BYREF

  v2 = -2147418113;
  v3 = *(_QWORD *)(a1 + 64);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 112LL))(v3, 1LL);
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _DWORD *))(**(_QWORD **)(a1 + 64) + 72LL))(
      *(_QWORD *)(a1 + 64),
      1LL,
      0LL,
      v7);
    LoadStringW(hInstance, 0x8553u, Buffer, 260);
    memset(v6, 0, 0x58uLL);
    v4 = *(_QWORD *)(a1 + 64);
    v6[3] = Buffer;
    v6[5] = v7[0];
    v6[0] = 0x7FFFFFFF00000005LL;
    v2 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD *))(*(_QWORD *)v4 + 32LL))(v4, 1LL, 1LL, v6);
    (*(void (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 64) + 112LL))(*(_QWORD *)(a1 + 64), 1LL, 1LL);
  }
  return v2;
}
