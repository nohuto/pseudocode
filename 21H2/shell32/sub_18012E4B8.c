/*
 * XREFs of sub_18012E4B8 @ 0x18012E4B8
 * Callers:
 *     sub_18012DC10 @ 0x18012DC10 (sub_18012DC10.c)
 * Callees:
 *     sub_18003CD74 @ 0x18003CD74 (sub_18003CD74.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_180089370 @ 0x180089370 (sub_180089370.c)
 *     sub_1800AAD7C @ 0x1800AAD7C (sub_1800AAD7C.c)
 *     sub_18012172C @ 0x18012172C (sub_18012172C.c)
 *     sub_18012E070 @ 0x18012E070 (sub_18012E070.c)
 *     sub_1801EAC04 @ 0x1801EAC04 (sub_1801EAC04.c)
 */

void __fastcall sub_18012E4B8(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // rcx
  _DWORD *v4; // rax
  __int64 v5; // rcx
  _DWORD *v6; // rax
  __int64 v7; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v9; // r8
  const GUID *v10; // rcx
  RTL_SRWLOCK *v11; // [rsp+40h] [rbp+8h] BYREF
  __int64 v12; // [rsp+48h] [rbp+10h] BYREF

  sub_18012E070(a1, &v11);
  v2 = *(_QWORD *)(a1 + 48);
  v4 = (_DWORD *)sub_18012172C(v3);
  if ( *v4 > 5u && sub_180088F14((__int64)v4, 0x400000000000LL) )
    EtwEventActivityIdControl(3u, (LPGUID)(v2 + 8));
  else
    *(_OWORD *)(v2 + 8) = 0LL;
  *(_DWORD *)v2 = 1;
  sub_1800AAD7C(&v11);
  v6 = (_DWORD *)sub_18012172C(v5);
  v7 = (__int64)v6;
  if ( *v6 > 5u && sub_180088F14((__int64)v6, 0x400000000000LL) )
  {
    CurrentThreadId = GetCurrentThreadId();
    v9 = *(_QWORD *)(a1 + 48);
    LODWORD(v11) = CurrentThreadId;
    v12 = 0x1000000LL;
    if ( !*(_BYTE *)(v9 + 4) || (unsigned __int8)sub_1801EAC04(v9 + 24) )
      v10 = 0LL;
    sub_18003CD74(v7, byte_180640C1D, (const GUID *)(v9 + 8), v10, (__int64)&v12, (__int64)&v11);
  }
  if ( !*(_DWORD *)(a1 + 32) )
    sub_180089370(a1 + 8);
}
