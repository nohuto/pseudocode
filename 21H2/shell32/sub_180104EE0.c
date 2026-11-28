/*
 * XREFs of sub_180104EE0 @ 0x180104EE0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall sub_180104EE0(__int64 a1, unsigned int a2, __int64 a3, __int64 a4, __int64 a5)
{
  char v5; // bl
  __int64 v6; // r11

  v5 = 0;
  if ( !*(_BYTE *)(a1 + 344) && (a2 == 273 || a2 == 21 || a2 == 26 || a2 == 78 || a2 == 785) )
  {
    v6 = *(_QWORD *)(a1 + 352);
    if ( v6 )
      return (*(unsigned int (__fastcall **)(__int64, _QWORD, _QWORD, __int64, __int64, __int64))(*(_QWORD *)v6 + 24LL))(
               v6,
               *(_QWORD *)(a1 + 360),
               a2,
               a3,
               a4,
               a5) == 0;
  }
  return v5;
}
