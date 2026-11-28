/*
 * XREFs of sub_18042BFF0 @ 0x18042BFF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180022584 @ 0x180022584 (sub_180022584.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18042C6D0 @ 0x18042C6D0 (sub_18042C6D0.c)
 */

__int64 __fastcall sub_18042BFF0(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_DWORD *)(a1 + 64) )
  {
    if ( !(unsigned int)sub_180022584(*(IUnknown **)(a1 - 24)) && (int)sub_18042C6D0(a1 - 240, &v4) >= 0 )
    {
      v2 = *(_QWORD *)(v4 + 200);
      if ( v2 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 80LL))(v2);
    }
  }
  return sub_180022378(a1 - 240, 1, 0);
}
