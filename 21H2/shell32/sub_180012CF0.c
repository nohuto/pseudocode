/*
 * XREFs of sub_180012CF0 @ 0x180012CF0
 * Callers:
 *     sub_180020988 @ 0x180020988 (sub_180020988.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18044E6B0 @ 0x18044E6B0 (sub_18044E6B0.c)
 */

__int64 __fastcall sub_180012CF0(__int64 a1, __int64 a2, _DWORD *a3)
{
  unsigned int v4; // ebx
  __int64 v6; // r9
  char v7; // [rsp+30h] [rbp+8h] BYREF

  *a3 = 0;
  v4 = -2147467259;
  if ( (*(_DWORD *)(a1 + 872) & 0x200) != 0 )
  {
    v6 = *(_QWORD *)(a1 + 1104);
    if ( v6 )
    {
      return (*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)v6 + 64LL))(*(_QWORD *)(a1 + 1104));
    }
    else if ( (int)sub_18044E6B0(a1, a2, 0LL, &v7) >= 0 )
    {
      v4 = 0;
      *a3 = 1;
    }
  }
  return v4;
}
