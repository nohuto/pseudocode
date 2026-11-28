/*
 * XREFs of sub_180068930 @ 0x180068930
 * Callers:
 *     sub_18055EB4C @ 0x18055EB4C (sub_18055EB4C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall sub_180068930(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  _BOOL8 result; // rax

  v4 = *(_QWORD *)(a1 + 88);
  result = 0;
  if ( !v4 || (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v4 + 32LL))(v4) )
  {
    v5 = *(_QWORD *)(a1 + 80);
    if ( !v5 || (*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 32LL))(v5, a2) )
      return 1;
  }
  return result;
}
