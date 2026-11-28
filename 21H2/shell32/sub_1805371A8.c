/*
 * XREFs of sub_1805371A8 @ 0x1805371A8
 * Callers:
 *     sub_180317B30 @ 0x180317B30 (sub_180317B30.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180534BB4 @ 0x180534BB4 (sub_180534BB4.c)
 *     sub_180535BFC @ 0x180535BFC (sub_180535BFC.c)
 */

__int64 __fastcall sub_1805371A8(
        __int64 a1,
        __int64 a2,
        const WCHAR *a3,
        const WCHAR *a4,
        __int64 a5,
        __int64 a6,
        _QWORD *a7)
{
  LPVOID v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rbx
  int v13; // edi

  *a7 = 0LL;
  v10 = sub_180114470(0xB0uLL);
  if ( v10 )
    v12 = sub_180534BB4((__int64)v10, a1);
  else
    v12 = 0LL;
  if ( v12 )
  {
    v13 = sub_180535BFC(v12, v11, a3, a4);
    if ( v13 >= 0 )
      v13 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v12)(v12, a6, a7);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v13;
}
