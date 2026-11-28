/*
 * XREFs of sub_180033A74 @ 0x180033A74
 * Callers:
 *     sub_1800339C0 @ 0x1800339C0 (sub_1800339C0.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_180033A74(__int64 a1, unsigned int a2)
{
  __int64 v2; // rdx
  __int64 v3; // r9
  __int64 v4; // rax
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_DWORD *)(a1 + 992) & a2;
  if ( (_DWORD)v2 )
  {
    v3 = *(_QWORD *)(a1 + 984);
    v4 = 0LL;
    if ( v3 )
    {
      if ( (*(_BYTE *)(a1 + 996) & 4) != 0 )
      {
        *(_QWORD *)(a1 + 984) = 0LL;
        *(_QWORD *)(a1 + 992) = 0LL;
        v4 = v3;
      }
      v5 = v4;
      (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v3 + 32LL))(v3, v2, 0xFFFFFFFFLL);
      sub_180034C18(&v5);
    }
  }
}
