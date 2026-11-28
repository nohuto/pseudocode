/*
 * XREFs of sub_18049FC30 @ 0x18049FC30
 * Callers:
 *     sub_18049FB30 @ 0x18049FB30 (sub_18049FB30.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18049ED74 @ 0x18049ED74 (sub_18049ED74.c)
 *     sub_18049FAA0 @ 0x18049FAA0 (sub_18049FAA0.c)
 *     sub_18049FDD0 @ 0x18049FDD0 (sub_18049FDD0.c)
 */

__int64 __fastcall sub_18049FC30(__int64 a1, _DWORD *a2)
{
  int v2; // edi
  __int64 v4; // rbx
  __int64 v5; // rbx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  if ( !*(_DWORD *)(a1 + 76) )
  {
    v4 = a1 + 32;
    *(_DWORD *)(a1 + 76) = 1;
    sub_18049FDD0(a1 + 32);
    v2 = sub_18049ED74(v4, a2, &v7);
    if ( v2 >= 0 )
    {
      v5 = v7;
      v2 = sub_18049FAA0(v7);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(v5 + 32) + 16LL))(v5 + 32);
    }
  }
  return (unsigned int)v2;
}
