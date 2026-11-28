/*
 * XREFs of sub_18045C8C0 @ 0x18045C8C0
 * Callers:
 *     sub_1804C7AF0 @ 0x1804C7AF0 (sub_1804C7AF0.c)
 *     sub_1804C8560 @ 0x1804C8560 (sub_1804C8560.c)
 *     sub_1804C88B0 @ 0x1804C88B0 (sub_1804C88B0.c)
 *     sub_1804C8F10 @ 0x1804C8F10 (sub_1804C8F10.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804C8190 @ 0x1804C8190 (sub_1804C8190.c)
 */

__int64 __fastcall sub_18045C8C0(__int64 a1, __int64 a2, unsigned int a3, LPVOID *a4)
{
  LPVOID v7; // rax
  __int64 v8; // rcx
  int v9; // edi

  v7 = sub_180114470(0x660uLL);
  if ( v7 )
    v8 = sub_1804C8190(v7);
  else
    v8 = 0LL;
  *a4 = (LPVOID)v8;
  if ( v8 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v8 + 24LL))(v8, a3, a2);
    if ( v9 < 0 )
    {
      sub_18011498C(*a4);
      *a4 = 0LL;
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
