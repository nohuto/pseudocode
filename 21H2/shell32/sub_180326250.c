/*
 * XREFs of sub_180326250 @ 0x180326250
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18032C750 @ 0x18032C750 (sub_18032C750.c)
 */

__int64 __fastcall sub_180326250(__int64 a1)
{
  char v2; // al
  __int64 v3; // rdx

  v2 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 504) + 32LL) + 16LL))(*(_QWORD *)(*(_QWORD *)(a1 + 504) + 32LL));
  if ( v2 != *(_BYTE *)(a1 + 136) )
  {
    LOBYTE(v3) = v2;
    sub_18032C750(a1, v3);
  }
  return 0LL;
}
