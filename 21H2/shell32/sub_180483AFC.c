/*
 * XREFs of sub_180483AFC @ 0x180483AFC
 * Callers:
 *     sub_18030C4B0 @ 0x18030C4B0 (sub_18030C4B0.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18047F4E8 @ 0x18047F4E8 (sub_18047F4E8.c)
 */

__int64 __fastcall sub_180483AFC(__int64 *a1, _QWORD *a2)
{
  int v4; // edi
  _QWORD *v5; // rax
  __int64 v6; // rbx

  *a2 = 0LL;
  v4 = -2147024882;
  v5 = sub_180114470(0x90uLL);
  v6 = (__int64)v5;
  if ( v5 )
  {
    v5[5] = 1LL;
    *((_DWORD *)v5 + 12) = 2;
    v5[7] = 0LL;
    *((_DWORD *)v5 + 16) = 0;
    *v5 = off_1805EC130;
    v5[1] = off_1805D9C20;
    v5[2] = off_1805D9CE8;
    v5[3] = off_1805D9CC8;
    v5[4] = off_1805D9C00;
    v5[9] = 0LL;
    v5[10] = 0LL;
    v5[11] = 0LL;
    v5[12] = 0LL;
    v5[13] = 0LL;
    v5[14] = 0LL;
    v5[15] = 200LL;
    v5[16] = 0LL;
    v5[17] = 0LL;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v4 = sub_18047F4E8(v6, a1);
    if ( v4 >= 0 )
      v4 = (**(__int64 (__fastcall ***)(__int64, void *, _QWORD *))v6)(v6, &unk_18061B788, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v4;
}
