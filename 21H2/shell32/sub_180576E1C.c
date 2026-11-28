/*
 * XREFs of sub_180576E1C @ 0x180576E1C
 * Callers:
 *     sub_180570A00 @ 0x180570A00 (sub_180570A00.c)
 * Callees:
 *     SHELL32_20 @ 0x18008DE20 (SHELL32_20.c)
 *     ILCombine @ 0x18008DF20 (ILCombine.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180576E1C(
        __int64 a1,
        __int64 a2,
        const ITEMIDLIST *a3,
        ITEMIDLIST *a4,
        __int64 a5,
        __int64 a6,
        int a7)
{
  void *v9; // rax
  void *v10; // rdi
  unsigned int v11; // esi
  _DWORD *v12; // rax
  _DWORD *v13; // rbx

  if ( !a1 )
    return 2147942487LL;
  if ( a2 )
    v9 = ILCombine(a3, a4);
  else
    v9 = SHELL32_20(&a4->mkid.cb);
  v10 = v9;
  v11 = -2147024882;
  v12 = sub_1800B8AC0(0x68uLL);
  v13 = v12;
  if ( v12 )
  {
    v12[11] = 0;
    v12[12] = 0;
    *((_QWORD *)v12 + 7) = 0LL;
    v12[16] = 0;
    v12[10] = 1;
    *(_QWORD *)v12 = off_1805F53A8;
    *((_QWORD *)v12 + 1) = off_1805D9C20;
    *((_QWORD *)v12 + 2) = off_1805D9CE8;
    *((_QWORD *)v12 + 3) = off_1805D9CC8;
    *((_QWORD *)v12 + 4) = off_1805D9C00;
    *((_QWORD *)v12 + 10) = sub_180572FB0;
    *((_QWORD *)v12 + 11) = a6;
    v12[24] = a7;
    *((_QWORD *)v12 + 9) = v10;
  }
  else
  {
    v13 = 0LL;
  }
  if ( v13 )
  {
    v10 = 0LL;
    v11 = (*(__int64 (__fastcall **)(__int64, _DWORD *, void *, __int64, int))(*(_QWORD *)a1 + 24LL))(
            a1,
            v13,
            &unk_180676E08,
            -1LL,
            0x10000000);
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v13 + 16LL))(v13);
  }
  CoTaskMemFree(v10);
  return v11;
}
