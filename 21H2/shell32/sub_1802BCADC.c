/*
 * XREFs of sub_1802BCADC @ 0x1802BCADC
 * Callers:
 *     sub_18030E51C @ 0x18030E51C (sub_18030E51C.c)
 *     sub_18030F900 @ 0x18030F900 (sub_18030F900.c)
 *     sub_18030FAC0 @ 0x18030FAC0 (sub_18030FAC0.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802BD8C8 @ 0x1802BD8C8 (sub_1802BD8C8.c)
 *     sub_1802BDC3C @ 0x1802BDC3C (sub_1802BDC3C.c)
 */

__int64 __fastcall sub_1802BCADC(
        __int64 a1,
        int a2,
        unsigned int a3,
        int a4,
        char a5,
        void (__fastcall ***a6)(_QWORD, void *, __int64))
{
  __int64 v7; // r12
  int v10; // esi
  __int64 v11; // rax
  __int64 v12; // rdi
  unsigned int v13; // eax
  int v14; // ebx
  unsigned int v15; // eax

  v7 = a3;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 24LL))(*(_QWORD *)(a1 + 72));
  v10 = -2147024809;
  v11 = sub_180040E20(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 16LL), a2);
  v12 = v11;
  if ( v11 )
  {
    *(_BYTE *)(v7 + v11 + 96) = a5;
    if ( a6 )
    {
      sub_180034C40((__int64 *)(v11 + 104));
      (**a6)(a6, &unk_180621000, v12 + 104);
    }
    v13 = *(_DWORD *)(v12 + 4) & 0xFFFFFEFF;
    *(_DWORD *)(v12 + 4) = v13;
    if ( a4 || (v14 = *(_DWORD *)(v12 + 8), v14 == -1) )
    {
      a4 = 1;
      v14 = a2;
      v15 = v13 | 0x40;
    }
    else
    {
      v15 = v13 & 0xFFFFFFBF;
    }
    *(_DWORD *)(v12 + 4) = v15;
    v10 = sub_1802BD8C8(a1, v7, a2, a4, v14);
    if ( v10 >= 0 )
      v10 = sub_1802BDC3C(a1, a2, v7, a4, v14);
  }
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 32LL))(*(_QWORD *)(a1 + 72));
  return (unsigned int)v10;
}
