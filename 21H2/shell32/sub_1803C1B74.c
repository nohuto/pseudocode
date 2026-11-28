/*
 * XREFs of sub_1803C1B74 @ 0x1803C1B74
 * Callers:
 *     sub_1803C1CA8 @ 0x1803C1CA8 (sub_1803C1CA8.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803C1B74(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4, __int64 a5)
{
  *(_DWORD *)(a1 + 8) = 1;
  *(_QWORD *)a1 = &off_1805E2EA8;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 16) = a2;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  if ( a4 )
  {
    *(_QWORD *)(a1 + 32) = a4;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a4 + 8LL))(a4);
  }
  if ( a5 )
  {
    *(_QWORD *)(a1 + 40) = a5;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a5 + 8LL))(a5);
  }
  *(_QWORD *)(a1 + 24) = *a3;
  return a1;
}
