/*
 * XREFs of sub_18007F0F4 @ 0x18007F0F4
 * Callers:
 *     sub_18007C680 @ 0x18007C680 (sub_18007C680.c)
 *     sub_18007F0A0 @ 0x18007F0A0 (sub_18007F0A0.c)
 *     sub_18010E5B0 @ 0x18010E5B0 (sub_18010E5B0.c)
 * Callees:
 *     sub_1800202C0 @ 0x1800202C0 (sub_1800202C0.c)
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_1800C4E80 @ 0x1800C4E80 (sub_1800C4E80.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18007F0F4(__int64 a1)
{
  __int64 v2; // rcx
  int i; // edi
  unsigned int *v4; // rcx
  __int64 result; // rax
  int *v6; // r8
  __int64 v7; // rax

  v2 = *(_QWORD *)(a1 + 152);
  if ( v2 )
    sub_1800C4E80(v2);
  for ( i = 0; ; ++i )
  {
    v4 = *(unsigned int **)(a1 + 144);
    if ( v4 )
    {
      result = *v4;
      v6 = *(int **)(a1 + 144);
    }
    else
    {
      result = 0LL;
      v6 = 0LL;
    }
    if ( i >= (int)result )
      break;
    v7 = sub_180049680(v6, i);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  if ( v4 )
    return sub_1800202C0((__int64)v4);
  return result;
}
