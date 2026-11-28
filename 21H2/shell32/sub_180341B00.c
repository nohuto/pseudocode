/*
 * XREFs of sub_180341B00 @ 0x180341B00
 * Callers:
 *     <none>
 * Callees:
 *     SHRestricted @ 0x180097710 (SHRestricted.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18049CB24 @ 0x18049CB24 (sub_18049CB24.c)
 *     sub_18057D5DC @ 0x18057D5DC (sub_18057D5DC.c)
 */

__int64 __fastcall sub_180341B00(__int64 a1, unsigned int (__fastcall *a2)(__int64, __int64), __int64 a3)
{
  __int64 v3; // rbx
  int v6; // ebx
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 120);
  if ( SHRestricted(REST_BITBUCKNOPROP) )
  {
    return (unsigned int)-2147024891;
  }
  else
  {
    v6 = sub_18049CB24(v3, &v8);
    if ( v6 >= 0 && !a2(v8, a3) )
    {
      sub_18057D5DC(v8);
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)v6;
}
