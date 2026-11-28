/*
 * XREFs of sub_180533A84 @ 0x180533A84
 * Callers:
 *     sub_1802178C0 @ 0x1802178C0 (sub_1802178C0.c)
 *     sub_180218430 @ 0x180218430 (sub_180218430.c)
 *     sub_1802186F4 @ 0x1802186F4 (sub_1802186F4.c)
 * Callees:
 *     sub_18006E0A4 @ 0x18006E0A4 (sub_18006E0A4.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1805336F0 @ 0x1805336F0 (sub_1805336F0.c)
 */

__int64 __fastcall sub_180533A84(
        int a1,
        int a2,
        const WCHAR *a3,
        const WCHAR *a4,
        const WCHAR *a5,
        char *a6,
        __int64 a7,
        _QWORD *a8)
{
  HRESULT v12; // edi
  _QWORD *v13; // rax
  __int64 v14; // rbx
  _QWORD *v15; // rcx

  v12 = -2147024882;
  *a8 = 0LL;
  v13 = sub_180114470(0x48uLL);
  v14 = (__int64)v13;
  if ( v13 )
  {
    sub_18006E0A4(v13 + 1);
    *(_DWORD *)(v14 + 24) = 0;
    *(_DWORD *)(v14 + 28) = 0;
    *(_QWORD *)(v14 + 32) = 0LL;
    *(_QWORD *)(v14 + 48) = 0LL;
    *(_QWORD *)(v14 + 56) = 0LL;
    *(_QWORD *)(v14 + 64) = 0LL;
    *v15 = off_1805D8098;
    *(_QWORD *)v14 = off_1805D8040;
    *(_DWORD *)(v14 + 40) = 1;
  }
  else
  {
    v14 = 0LL;
  }
  if ( v14 )
  {
    v12 = sub_1805336F0(v14, a1, a2, a3, a4, a5, a6);
    if ( v12 >= 0 )
      v12 = (**(__int64 (__fastcall ***)(__int64, void *, _QWORD *))v14)(v14, &unk_180650890, a8);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return (unsigned int)v12;
}
