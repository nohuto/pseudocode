/*
 * XREFs of SHELL32_IconOverlayManagerInit_0 @ 0x1800846E8
 * Callers:
 *     SHELL32_IconOverlayManagerInit @ 0x180084650 (SHELL32_IconOverlayManagerInit.c)
 *     sub_18008465C @ 0x18008465C (sub_18008465C.c)
 * Callees:
 *     sub_180084760 @ 0x180084760 (sub_180084760.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHELL32_IconOverlayManagerInit_0(__int64 a1)
{
  unsigned int v1; // ebx
  signed __int64 v3; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  if ( qword_180703B08 )
    return 1;
  if ( (int)sub_180084760(a1, &unk_18061E858, &v3) >= 0 && _InterlockedCompareExchange64(&qword_180703B08, v3, 0LL) )
    (*(void (__fastcall **)(signed __int64))(*(_QWORD *)v3 + 16LL))(v3);
  if ( qword_180703B08 )
    return 1;
  return v1;
}
