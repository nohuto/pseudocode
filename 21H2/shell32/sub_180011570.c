/*
 * XREFs of sub_180011570 @ 0x180011570
 * Callers:
 *     sub_180011230 @ 0x180011230 (sub_180011230.c)
 *     SHELL32_758 @ 0x180011480 (SHELL32_758.c)
 *     sub_180157AE0 @ 0x180157AE0 (sub_180157AE0.c)
 * Callees:
 *     sub_180011620 @ 0x180011620 (sub_180011620.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180011570(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi
  __int64 v4; // rcx

  v2 = _InterlockedDecrement(lpMem + 41);
  if ( !v2 )
  {
    if ( *((_QWORD *)lpMem + 21) && dwTlsIndex != -1 )
      TlsSetValue(dwTlsIndex, 0LL);
    v4 = *((_QWORD *)lpMem + 21);
    *((_QWORD *)lpMem + 21) = 0LL;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    *(_QWORD *)lpMem = off_1805AF078;
    *((_QWORD *)lpMem + 1) = off_1805AF050;
    sub_180011620(lpMem + 22);
    sub_180011620(lpMem + 4);
    sub_18011498C((LPVOID)lpMem);
  }
  return v2;
}
