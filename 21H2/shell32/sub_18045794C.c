/*
 * XREFs of sub_18045794C @ 0x18045794C
 * Callers:
 *     sub_180457B6C @ 0x180457B6C (sub_180457B6C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18045794C(__int64 a1, _BYTE *a2)
{
  int v4; // edi

  v4 = 0;
  while ( 1 )
  {
    *a2 = 0;
    (*(void (__fastcall **)(__int64, _BYTE *, __int64))(*(_QWORD *)a1 + 24LL))(a1, a2, 1LL);
    if ( !*a2 )
      break;
    ++a2;
    if ( (unsigned int)++v4 >= 0x104 )
    {
      *(a2 - 1) = 0;
      return 0LL;
    }
  }
  return 0LL;
}
