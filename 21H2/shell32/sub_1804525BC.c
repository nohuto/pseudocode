/*
 * XREFs of sub_1804525BC @ 0x1804525BC
 * Callers:
 *     sub_180012390 @ 0x180012390 (sub_180012390.c)
 *     sub_1800C5990 @ 0x1800C5990 (sub_1800C5990.c)
 *     sub_180450040 @ 0x180450040 (sub_180450040.c)
 * Callees:
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180453630 @ 0x180453630 (sub_180453630.c)
 */

__int64 __fastcall sub_1804525BC(__int64 a1)
{
  int v1; // eax
  bool v3; // zf
  __int64 result; // rax

  v1 = *(_DWORD *)(a1 + 888);
  if ( (v1 & 0x200) == 0 )
  {
    v3 = *(_QWORD *)(a1 + 912) == 0LL;
    *(_DWORD *)(a1 + 888) = v1 & 0xFFFFFDFE | 0x200;
    if ( !v3 )
    {
      api_ms_win_shlwapi_ie_l1_1_0_165(*(_QWORD *)(a1 + 872), 4294967280LL, 256LL, 256LL);
      (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 912) + 768LL))(*(_QWORD *)(a1 + 912), 1LL);
    }
  }
  sub_180035558((__int64 *)(a1 + 1120));
  result = sub_180453630(a1);
  if ( (_DWORD)result )
    return (***(__int64 (__fastcall ****)(_QWORD, void *, __int64))(a1 + 936))(
             *(_QWORD *)(a1 + 936),
             &unk_18066C9C0,
             a1 + 1120);
  return result;
}
