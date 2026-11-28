/*
 * XREFs of sub_18008A3E8 @ 0x18008A3E8
 * Callers:
 *     sub_18008A368 @ 0x18008A368 (sub_18008A368.c)
 * Callees:
 *     sub_180019758 @ 0x180019758 (sub_180019758.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18008A3E8(__int64 a1, __int64 **a2)
{
  unsigned int v2; // esi
  __int64 *v3; // rbx
  __int64 **v4; // rdi
  __int64 **v6; // [rsp+20h] [rbp-18h] BYREF
  __int64 *v7; // [rsp+28h] [rbp-10h]

  v2 = 0;
  v6 = a2;
  v3 = 0LL;
  v4 = a2;
  while ( 1 )
  {
    if ( v3 )
    {
      v3 = (__int64 *)*v3;
      goto LABEL_4;
    }
    if ( !v4 )
      return v2;
    v3 = *v4;
LABEL_4:
    v7 = v3;
    if ( !v3 )
      return v2;
    if ( (*(unsigned int (__fastcall **)(__int64 *))v3[1])(v3 + 1)
      && (*(unsigned int (__fastcall **)(__int64 *))(v3[1] + 8))(v3 + 1) )
    {
      sub_180019758((__int64)&v6);
      v3 = v7;
      v4 = v6;
    }
    else
    {
      ++v2;
    }
  }
}
