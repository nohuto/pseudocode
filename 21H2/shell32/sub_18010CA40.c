/*
 * XREFs of sub_18010CA40 @ 0x18010CA40
 * Callers:
 *     sub_18010C9B0 @ 0x18010C9B0 (sub_18010C9B0.c)
 * Callees:
 *     sub_18010CAC4 @ 0x18010CAC4 (sub_18010CAC4.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18010CA40(_QWORD *a1)
{
  __int64 v2; // rax
  __int64 v3; // rbx
  unsigned int v4; // edi

  *a1 = 0LL;
  v2 = sub_180114470(16LL, &unk_180704D38);
  v3 = v2;
  if ( v2 )
  {
    sub_18010CAC4(v2);
    *(_QWORD *)v3 = &off_1805C6390;
    v4 = sub_18010B850(v3, &iid, a1);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
