/*
 * XREFs of sub_18002F680 @ 0x18002F680
 * Callers:
 *     sub_18002F5F0 @ 0x18002F5F0 (sub_18002F5F0.c)
 * Callees:
 *     sub_18002F98C @ 0x18002F98C (sub_18002F98C.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18002F680(_QWORD *a1)
{
  __int64 v2; // rax
  __int64 v3; // rbx
  unsigned int v4; // edi

  *a1 = 0LL;
  v2 = sub_180114470(128LL, &unk_180704D38);
  if ( v2 )
  {
    v3 = sub_18002F98C(v2);
    v4 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v3)(v3, &iid, a1);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
