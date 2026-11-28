/*
 * XREFs of sub_180245A54 @ 0x180245A54
 * Callers:
 *     sub_180243BE0 @ 0x180243BE0 (sub_180243BE0.c)
 * Callees:
 *     sub_1800AB7BC @ 0x1800AB7BC (sub_1800AB7BC.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     sub_1800FEBF8 @ 0x1800FEBF8 (sub_1800FEBF8.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180245A54(__int64 a1)
{
  unsigned int v2; // edi
  int v3; // ebp
  __int64 v4; // rbx
  unsigned __int8 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  v3 = 0;
  if ( (int)sub_1800FEBF8(*(unsigned int *)(a1 + 12), &v7) >= 0 )
  {
    v4 = v7;
    v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 392LL))(v7);
    sub_1800AB7BC(v4);
  }
  v5 = *(unsigned __int8 (__fastcall **)(__int64, __int64, __int64, __int64))(a1 + 40);
  *(_DWORD *)(a1 + 836) = v3;
  if ( !v5(a1 + 670, a1 + 696, 23LL, a1 + 788) )
    return (unsigned int)sub_1800B4744();
  return v2;
}
