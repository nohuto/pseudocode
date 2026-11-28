/*
 * XREFs of sub_180261F00 @ 0x180261F00
 * Callers:
 *     sub_1802644F0 @ 0x1802644F0 (sub_1802644F0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180261E08 @ 0x180261E08 (sub_180261E08.c)
 *     sub_1802629D4 @ 0x1802629D4 (sub_1802629D4.c)
 */

__int64 __fastcall sub_180261F00(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v5; // ebx
  int v7; // eax
  unsigned int v8; // ecx
  _DWORD v10[4]; // [rsp+20h] [rbp-49h] BYREF
  _QWORD v11[10]; // [rsp+30h] [rbp-39h] BYREF
  void *ppv; // [rsp+80h] [rbp+17h] BYREF
  __int64 v13; // [rsp+88h] [rbp+1Fh] BYREF

  v5 = 0;
  v10[0] = 0;
  if ( PSCreateMemoryPropertyStore(&stru_18061F1D8, &ppv) >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppv + 48LL))(ppv, a1, a2) >= 0
      && (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a3 + 88LL))(a3, &v13) >= 0 )
    {
      memset(v11, 0, 0x48uLL);
      LODWORD(v11[2]) = sub_1802629D4(a3) & 2;
      v11[0] = ppv;
      v11[1] = v13;
      v7 = sub_180261E08((__int64)v11, v10);
      v8 = v10[0];
      if ( v7 < 0 )
        v8 = 0;
      v5 = v8;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return v5;
}
