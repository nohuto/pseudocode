/*
 * XREFs of sub_1805766BC @ 0x1805766BC
 * Callers:
 *     sub_180562A40 @ 0x180562A40 (sub_180562A40.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180576A8C @ 0x180576A8C (sub_180576A8C.c)
 */

__int64 __fastcall sub_1805766BC(__int64 a1, __int64 a2, __int64 a3)
{
  _DWORD *v6; // rax
  _DWORD *v7; // rbx
  int v8; // edi

  v6 = sub_1800B8AC0(0x70uLL);
  v7 = v6;
  if ( v6 )
  {
    v6[11] = 0;
    *((_QWORD *)v6 + 7) = 0LL;
    v6[16] = 0;
    v6[10] = 1;
    v6[12] = 3;
    *(_QWORD *)v6 = off_1805F5320;
    *((_QWORD *)v6 + 1) = off_1805D9C20;
    *((_QWORD *)v6 + 2) = off_1805D9CE8;
    *((_QWORD *)v6 + 3) = off_1805D9CC8;
    *((_QWORD *)v6 + 4) = off_1805D9C00;
    *((_QWORD *)v6 + 10) = 0LL;
    *((_QWORD *)v6 + 12) = 0LL;
    v6[26] = *(_DWORD *)a3;
    v6[27] = *(_DWORD *)(a3 + 4);
    *((_QWORD *)v6 + 9) = a2;
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 104));
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v8 = sub_180576A8C(v7, *(_QWORD *)(a3 + 8), *(_QWORD *)(a3 + 16));
    if ( v8 >= 0 )
      v8 = (*(__int64 (__fastcall **)(__int64, _DWORD *, void *, __int64, int))(*(_QWORD *)a1 + 24LL))(
             a1,
             v7,
             &unk_180676DF8,
             -1LL,
             0x10000000);
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
