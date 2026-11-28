/*
 * XREFs of sub_18049CB24 @ 0x18049CB24
 * Callers:
 *     sub_180341B00 @ 0x180341B00 (sub_180341B00.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804CC224 @ 0x1804CC224 (sub_1804CC224.c)
 *     sub_18057D460 @ 0x18057D460 (sub_18057D460.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18049CB24(__int64 a1, __int64 *a2)
{
  unsigned int v4; // edi
  volatile signed __int32 *v5; // rax
  volatile signed __int32 *v6; // rbx
  __int64 v7; // rax
  _QWORD v9[14]; // [rsp+30h] [rbp-88h] BYREF

  v4 = 0;
  *a2 = 0LL;
  v5 = (volatile signed __int32 *)sub_1800B8AC0(0x40uLL);
  v6 = v5;
  if ( v5 )
  {
    *((_QWORD *)v5 + 1) = 0LL;
    *((_QWORD *)v5 + 4) = 2LL;
    *((_DWORD *)v5 + 10) = 0;
    *((_DWORD *)v5 + 11) = 1;
    *(_QWORD *)v5 = &off_1805EE4A8;
    *((_QWORD *)v5 + 6) = a1;
    *((_QWORD *)v5 + 7) = 0LL;
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v5 + 6) + 8LL))(*((_QWORD *)v5 + 6));
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    memset(v9, 0, 0x68uLL);
    v9[0] = 0x8000000068LL;
    v9[1] = hInstance;
    v9[2] = 1045LL;
    v9[5] = sub_1804CC0B0;
    v9[7] = sub_1804CC070;
    v9[6] = v6;
    v7 = sub_18057D460(v9);
    *a2 = v7;
    if ( v7 )
      _InterlockedIncrement(v6 + 11);
    else
      v4 = -2147024882;
    sub_1804CC224(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
