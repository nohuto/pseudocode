/*
 * XREFs of sub_180035728 @ 0x180035728
 * Callers:
 *     sub_180034660 @ 0x180034660 (sub_180034660.c)
 *     sub_180209C60 @ 0x180209C60 (sub_180209C60.c)
 *     sub_18020A374 @ 0x18020A374 (sub_18020A374.c)
 * Callees:
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     sub_18003577C @ 0x18003577C (sub_18003577C.c)
 *     sub_1800357BC @ 0x1800357BC (sub_1800357BC.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180035728(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v5; // rcx

  sub_18003577C(a1);
  v2 = *(_QWORD *)(a1 + 512);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 32LL))(v2);
  if ( *(_QWORD *)a1 )
  {
    sub_1800357BC(a1);
    v5 = *(_QWORD *)(a1 + 760);
    if ( v5 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 128LL))(v5, 0LL);
  }
  v3 = *(_QWORD *)(a1 + 760);
  if ( v3 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 144LL))(v3, 0LL);
  sub_180035558((__int64 *)(a1 + 8));
  *(_DWORD *)(a1 + 16) = -1;
  return 0LL;
}
