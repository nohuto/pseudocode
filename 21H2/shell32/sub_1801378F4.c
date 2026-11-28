/*
 * XREFs of sub_1801378F4 @ 0x1801378F4
 * Callers:
 *     sub_180136840 @ 0x180136840 (sub_180136840.c)
 * Callees:
 *     sub_18003CD74 @ 0x18003CD74 (sub_18003CD74.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_180089370 @ 0x180089370 (sub_180089370.c)
 *     sub_1800AAD7C @ 0x1800AAD7C (sub_1800AAD7C.c)
 *     sub_18012E070 @ 0x18012E070 (sub_18012E070.c)
 *     sub_1801EAC04 @ 0x1801EAC04 (sub_1801EAC04.c)
 *     sub_18027C51C @ 0x18027C51C (sub_18027C51C.c)
 */

void __fastcall sub_1801378F4(__int64 a1)
{
  __int64 v2; // rdi
  _DWORD *v3; // rax
  _DWORD *v4; // rax
  __int64 v5; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v7; // r8
  const GUID *v8; // rcx
  RTL_SRWLOCK *v9; // [rsp+40h] [rbp+8h] BYREF
  __int64 v10; // [rsp+48h] [rbp+10h] BYREF

  sub_18012E070(a1, &v9);
  v2 = *(_QWORD *)(a1 + 48);
  v3 = (_DWORD *)sub_18027C51C();
  if ( *v3 > 5u && sub_180088F14((__int64)v3, 0x400000000000LL) )
    EtwEventActivityIdControl(3u, (LPGUID)(v2 + 8));
  else
    *(_OWORD *)(v2 + 8) = 0LL;
  *(_DWORD *)v2 = 1;
  sub_1800AAD7C(&v9);
  v4 = (_DWORD *)sub_18027C51C();
  v5 = (__int64)v4;
  if ( *v4 > 5u && sub_180088F14((__int64)v4, 0x400000000000LL) )
  {
    CurrentThreadId = GetCurrentThreadId();
    v7 = *(_QWORD *)(a1 + 48);
    LODWORD(v9) = CurrentThreadId;
    v10 = 0x1000000LL;
    if ( !*(_BYTE *)(v7 + 4) || (unsigned __int8)sub_1801EAC04(v7 + 24) )
      v8 = 0LL;
    sub_18003CD74(v5, byte_18064422F, (const GUID *)(v7 + 8), v8, (__int64)&v10, (__int64)&v9);
  }
  if ( !*(_DWORD *)(a1 + 32) )
    sub_180089370(a1 + 8);
}
