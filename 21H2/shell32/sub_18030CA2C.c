/*
 * XREFs of sub_18030CA2C @ 0x18030CA2C
 * Callers:
 *     sub_18030D860 @ 0x18030D860 (sub_18030D860.c)
 * Callees:
 *     sub_1800358A8 @ 0x1800358A8 (sub_1800358A8.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18030CA2C(char *Src, __int64 a2, __int64 a3, int a4, __int64 a5, _QWORD *a6)
{
  int v10; // esi
  _DWORD *v11; // rax
  _DWORD *v12; // rdi

  v10 = -2147024882;
  *a6 = 0LL;
  v11 = sub_1800B8AC0(0x70uLL);
  v12 = v11;
  if ( v11 )
  {
    v11[11] = 0;
    v11[12] = 0;
    *((_QWORD *)v11 + 7) = 0LL;
    v11[16] = 0;
    *((_QWORD *)v11 + 9) = 0LL;
    v11[10] = 1;
    *(_QWORD *)v11 = off_1805DBC78;
    *((_QWORD *)v11 + 1) = off_1805D9C20;
    *((_QWORD *)v11 + 2) = off_1805D9CE8;
    *((_QWORD *)v11 + 3) = off_1805D9CC8;
    *((_QWORD *)v11 + 4) = off_1805D9C00;
  }
  else
  {
    v12 = 0LL;
  }
  if ( v12 )
  {
    v10 = sub_1800358A8(Src, (_QWORD *)v12 + 9);
    if ( v10 >= 0 )
    {
      *((_QWORD *)v12 + 13) = a5;
      *((_QWORD *)v12 + 10) = a2;
      *((_QWORD *)v12 + 11) = a3;
      v12[24] = a4;
      v10 = (**(__int64 (__fastcall ***)(_DWORD *, void *, _QWORD *))v12)(v12, &unk_18061B788, a6);
    }
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return (unsigned int)v10;
}
