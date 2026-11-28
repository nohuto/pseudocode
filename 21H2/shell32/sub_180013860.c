/*
 * XREFs of sub_180013860 @ 0x180013860
 * Callers:
 *     <none>
 * Callees:
 *     sub_180013A84 @ 0x180013A84 (sub_180013A84.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180013860(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v5; // edi
  __int64 v6; // rax
  __int64 v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_1800B8AC0(0x270uLL);
  v7 = v6;
  if ( v6 )
  {
    *(_QWORD *)(v6 + 24) = 0LL;
    *(_QWORD *)(v6 + 40) = 0LL;
    *(_QWORD *)(v6 + 48) = 0LL;
    *(_DWORD *)(v6 + 56) = 0;
    *(_QWORD *)(v6 + 64) = 0LL;
    *(_DWORD *)(v6 + 72) = 0;
    *(_QWORD *)(v6 + 80) = 0LL;
    *(_WORD *)(v6 + 88) = 0;
    *(_QWORD *)(v6 + 96) = 0LL;
    *(_DWORD *)(v6 + 32) = 1;
    *(_QWORD *)v6 = off_1805B00F0;
    *(_QWORD *)(v6 + 8) = off_1805B00D0;
    *(_QWORD *)(v6 + 16) = off_1805B00A0;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = sub_180013A84(v7);
    if ( v5 >= 0 )
      v5 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v7)(v7, a2, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}
