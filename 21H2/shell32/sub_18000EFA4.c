/*
 * XREFs of sub_18000EFA4 @ 0x18000EFA4
 * Callers:
 *     sub_18000EF08 @ 0x18000EF08 (sub_18000EF08.c)
 * Callees:
 *     sub_180041C94 @ 0x180041C94 (sub_180041C94.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18000EFA4(__int64 a1, __int64 a2, __int64 a3, _OWORD *a4)
{
  __int64 v5; // rax
  __int64 v6; // rdi
  __int64 v7; // rbx
  __int128 v8; // xmm1
  unsigned int v9; // ebx

  v5 = sub_180114470(48LL, &unk_180704D38);
  v6 = 0LL;
  v7 = v5;
  if ( v5 )
  {
    sub_180041C94(v5);
    v6 = v7;
    *(_OWORD *)(v7 + 16) = *a4;
    v8 = a4[1];
    *(_QWORD *)v7 = off_1805AEB60;
    *(_OWORD *)(v7 + 32) = v8;
  }
  v9 = SHTaskPoolQueueTask(0LL, 32LL, 0LL, 0LL, v6, 0LL);
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  return v9;
}
