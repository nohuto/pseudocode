/*
 * XREFs of sub_18042064C @ 0x18042064C
 * Callers:
 *     sub_180420DD0 @ 0x180420DD0 (sub_180420DD0.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804206C4 @ 0x1804206C4 (sub_1804206C4.c)
 */

__int64 __fastcall sub_18042064C(_QWORD *a1)
{
  LPVOID v2; // rax
  unsigned int v3; // edi
  __int64 v4; // rbx

  *a1 = 0LL;
  v2 = sub_180114470(0x20uLL);
  if ( v2 )
  {
    v4 = sub_1804206C4(v2);
    v3 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v4)(v4, &iid, a1);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
