/*
 * XREFs of sub_180483A54 @ 0x180483A54
 * Callers:
 *     sub_18030C2E4 @ 0x18030C2E4 (sub_18030C2E4.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18047D568 @ 0x18047D568 (sub_18047D568.c)
 *     sub_18047F2E0 @ 0x18047F2E0 (sub_18047F2E0.c)
 */

__int64 __fastcall sub_180483A54(__int64 *a1, _QWORD *a2)
{
  int v4; // edi
  LPVOID v5; // rax
  __int64 v6; // rbx

  *a2 = 0LL;
  v4 = -2147024882;
  v5 = sub_180114470(0xF0uLL);
  if ( v5 )
    v6 = sub_18047D568((__int64)v5);
  else
    v6 = 0LL;
  if ( v6 )
  {
    v4 = sub_18047F2E0(v6, a1);
    if ( v4 >= 0 )
      v4 = (**(__int64 (__fastcall ***)(__int64, void *, _QWORD *))v6)(v6, &unk_18061B788, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v4;
}
