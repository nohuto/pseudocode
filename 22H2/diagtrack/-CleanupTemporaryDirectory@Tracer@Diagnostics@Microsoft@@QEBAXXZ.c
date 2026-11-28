/*
 * XREFs of ?CleanupTemporaryDirectory@Tracer@Diagnostics@Microsoft@@QEBAXXZ @ 0x18021FA7C
 * Callers:
 *     ?TryCleanupTemporaryDirectory@TraceSlot@Diagnostics@Microsoft@@QEBAXXZ @ 0x18021ACA4 (-TryCleanupTemporaryDirectory@TraceSlot@Diagnostics@Microsoft@@QEBAXXZ.c)
 * Callees:
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x18009FFB4 (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$cha.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     memset_0 @ 0x18014A4A8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1802B24C0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::Tracer::CleanupTemporaryDirectory(Microsoft::Diagnostics::Tracer *this)
{
  _QWORD *v2; // rbx
  __int64 v3; // rax
  _QWORD *v4; // rdx
  __int128 v5; // [rsp+20h] [rbp-69h] BYREF
  __int128 v6; // [rsp+30h] [rbp-59h] BYREF
  _BYTE v7[80]; // [rsp+40h] [rbp-49h] BYREF
  _QWORD v8[7]; // [rsp+90h] [rbp+7h] BYREF
  _QWORD *v9; // [rsp+C8h] [rbp+3Fh]

  v8[0] = off_1802E0900;
  v9 = v8;
  memset_0(v7, 0, 0x48uLL);
  *(_QWORD *)&v5 = L"*.*";
  *((_QWORD *)&v5 + 1) = 3LL;
  v2 = (_QWORD *)((char *)this + 128);
  if ( v2[3] >= 8uLL )
    v2 = (_QWORD *)*v2;
  *(_QWORD *)&v6 = v2;
  v3 = -1LL;
  do
    ++v3;
  while ( *((_WORD *)v2 + v3) );
  *((_QWORD *)&v6 + 1) = v3;
  Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(&v6, &v5, (__int64)v8, (__int64)v7);
  if ( v9 )
  {
    v4 = v8;
    LOBYTE(v4) = v9 != v8;
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v9 + 32LL))(v9, v4);
  }
}
