/*
 * XREFs of sub_1803D6030 @ 0x1803D6030
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803D40FC @ 0x1803D40FC (sub_1803D40FC.c)
 */

__int64 __fastcall sub_1803D6030(__int64 a1, __int64 a2, _QWORD *a3)
{
  LPVOID v5; // rax
  __int64 v6; // rdi
  unsigned int v8; // ebx

  *a3 = 0LL;
  v5 = sub_1800B8AC0(0x78uLL);
  if ( v5 )
    v6 = sub_1803D40FC((__int64)v5);
  else
    v6 = 0LL;
  if ( !v6 )
    return 2147942414LL;
  v8 = (***(__int64 (__fastcall ****)(_QWORD, __int64, _QWORD *))(v6 + 24))(*(_QWORD *)(v6 + 24), a2, a3);
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v6 + 24) + 16LL))(*(_QWORD *)(v6 + 24));
  return v8;
}
