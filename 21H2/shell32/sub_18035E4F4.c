/*
 * XREFs of sub_18035E4F4 @ 0x18035E4F4
 * Callers:
 *     sub_18035D5B0 @ 0x18035D5B0 (sub_18035D5B0.c)
 *     sub_18035F398 @ 0x18035F398 (sub_18035F398.c)
 * Callees:
 *     sub_180047A80 @ 0x180047A80 (sub_180047A80.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18035F520 @ 0x18035F520 (sub_18035F520.c)
 */

__int64 __fastcall sub_18035E4F4(__int64 a1)
{
  _DWORD *v1; // rax
  int v3; // ebx
  __int64 i; // rdi
  __int64 v5; // rax
  int v6; // ecx
  __int64 v7; // rax
  __int64 v8; // r14

  v1 = *(_DWORD **)(a1 + 160);
  if ( v1 )
    LODWORD(v1) = *v1;
  if ( (_DWORD)v1 )
  {
    v3 = 1;
    for ( i = 1LL; ; ++i )
    {
      v5 = *(_QWORD *)(a1 + 160);
      v6 = v5 ? *(_DWORD *)v5 : 0;
      if ( v3 >= v6 )
        break;
      v7 = *(_QWORD *)(v5 + 8);
      v8 = *(_QWORD *)(v7 + 8 * i);
      if ( !(unsigned int)sub_18035F520(*(_QWORD *)(v7 + 8 * i - 8), v8, a1) )
      {
        sub_180047A80(*(_QWORD *)(a1 + 160), v3);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
        --v3;
        --i;
      }
      ++v3;
    }
  }
  return 0LL;
}
