/*
 * XREFs of sub_18008A488 @ 0x18008A488
 * Callers:
 *     sub_18008A368 @ 0x18008A368 (sub_18008A368.c)
 * Callees:
 *     sub_180039E38 @ 0x180039E38 (sub_180039E38.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18008A488(__int64 a1, __int64 ***a2)
{
  unsigned int v2; // esi
  __int64 **v3; // rbx
  __int64 ***v4; // rdi

  v2 = 0;
  v3 = 0LL;
  v4 = a2;
  while ( 1 )
  {
    if ( v3 )
    {
      v3 = (__int64 **)*v3;
      goto LABEL_4;
    }
    if ( !v4 )
      return v2;
    v3 = *v4;
LABEL_4:
    if ( !v3 )
      return v2;
    if ( ((unsigned int (__fastcall *)(__int64 *))*v3[1])((__int64 *)v3 + 1)
      && ((unsigned int (__fastcall *)(__int64 *))v3[1][1])((__int64 *)v3 + 1) )
    {
      sub_180039E38();
      v4 = a2;
    }
    else
    {
      ++v2;
    }
  }
}
