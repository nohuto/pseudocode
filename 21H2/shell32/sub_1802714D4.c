/*
 * XREFs of sub_1802714D4 @ 0x1802714D4
 * Callers:
 *     sub_18026FF4C @ 0x18026FF4C (sub_18026FF4C.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180269794 @ 0x180269794 (sub_180269794.c)
 */

__int64 __fastcall sub_1802714D4(IUnknown *a1, unsigned int a2, __int64 a3, __int64 a4, __int64 a5, _QWORD *a6)
{
  int v10; // edi
  _QWORD *v11; // rax
  __int64 v12; // rbx

  v10 = -2147024882;
  *a6 = 0LL;
  v11 = sub_1800B8AC0(0x50uLL);
  v12 = (__int64)v11;
  if ( v11 )
  {
    v11[2] = 0LL;
    *((_DWORD *)v11 + 11) = 0;
    v11[9] = 0LL;
    v11[2] = 0LL;
    *((_DWORD *)v11 + 6) = 0;
    *((_DWORD *)v11 + 7) = 0;
    v11[4] = 0LL;
    v11[6] = 0LL;
    v11[7] = 0LL;
    v11[8] = 0LL;
    *((_DWORD *)v11 + 10) = 1;
    *v11 = off_1805D7E50;
    v11[1] = off_1805D7EA8;
  }
  else
  {
    v12 = 0LL;
  }
  if ( v12 )
  {
    v10 = sub_180269794(v12, a1, a2, a3, a4);
    if ( v10 >= 0 )
      v10 = (**(__int64 (__fastcall ***)(__int64, void *, _QWORD *))v12)(v12, &unk_180650890, a6);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return (unsigned int)v10;
}
