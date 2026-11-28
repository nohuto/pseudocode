/*
 * XREFs of sub_180011688 @ 0x180011688
 * Callers:
 *     sub_180011230 @ 0x180011230 (sub_180011230.c)
 *     SHELL32_758 @ 0x180011480 (SHELL32_758.c)
 * Callees:
 *     sub_18001171C @ 0x18001171C (sub_18001171C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall sub_180011688(_QWORD *lpTlsValue)
{
  __int64 v2; // rdx

  *lpTlsValue = off_1805AF078;
  lpTlsValue[1] = off_1805AF050;
  sub_18001171C(lpTlsValue + 2);
  sub_18001171C(lpTlsValue + 11);
  *((_DWORD *)lpTlsValue + 40) = 1;
  *((_DWORD *)lpTlsValue + 41) = 1;
  *((_DWORD *)lpTlsValue + 44) = 0;
  lpTlsValue[21] = v2;
  if ( v2 )
  {
    TlsSetValue(dwTlsIndex, lpTlsValue);
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)lpTlsValue[21] + 8LL))(lpTlsValue[21]);
  }
  return lpTlsValue;
}
