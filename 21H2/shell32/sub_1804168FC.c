/*
 * XREFs of sub_1804168FC @ 0x1804168FC
 * Callers:
 *     sub_180416C10 @ 0x180416C10 (sub_180416C10.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180416974 @ 0x180416974 (sub_180416974.c)
 */

__int64 __fastcall sub_1804168FC(_QWORD *a1)
{
  LPVOID v2; // rax
  unsigned int v3; // edi
  __int64 v4; // rbx

  *a1 = 0LL;
  v2 = sub_180114470(0x88uLL);
  if ( v2 )
  {
    v4 = sub_180416974(v2);
    v3 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v4)(v4, &iid, a1);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
