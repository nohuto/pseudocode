/*
 * XREFs of sub_18042A310 @ 0x18042A310
 * Callers:
 *     sub_1804292F0 @ 0x1804292F0 (sub_1804292F0.c)
 *     sub_1804295A4 @ 0x1804295A4 (sub_1804295A4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18042A310(_DWORD *a1, char a2)
{
  unsigned int v2; // ebx
  int v5; // eax

  v2 = 0;
  if ( a1[38] )
  {
    if ( (*(unsigned int (__fastcall **)(_DWORD *))(*(_QWORD *)a1 + 88LL))(a1) )
    {
      v5 = a1[36];
      if ( (v5 & 4) == 0 )
        return (a2 & 6) != 0 && (v5 & 2) == 0;
    }
  }
  return v2;
}
