/*
 * XREFs of sub_180209280 @ 0x180209280
 * Callers:
 *     <none>
 * Callees:
 *     sub_180068E8C @ 0x180068E8C (sub_180068E8C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180209280(__int64 a1, _QWORD *a2)
{
  int v4; // ebx
  __int64 v5; // rcx

  *(_DWORD *)(a1 + 496) = 1;
  *a2 = 0LL;
  v4 = sub_180068E8C(a1 - 408, 1);
  if ( v4 >= 0 )
  {
    v5 = *(_QWORD *)(a1 + 824);
    *a2 = v5;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  }
  return (unsigned int)v4;
}
