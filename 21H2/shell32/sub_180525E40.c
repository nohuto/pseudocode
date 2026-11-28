/*
 * XREFs of sub_180525E40 @ 0x180525E40
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180525E40(__int64 a1, int a2)
{
  __int64 v2; // r8
  unsigned __int64 v3; // rax
  __int64 v4; // rdx
  _QWORD *v5; // rax

  if ( a2 )
  {
    if ( a2 - 1 < *(_DWORD *)(a1 + 72) )
    {
      v2 = *(_QWORD *)(a1 + 64);
      v3 = a2 - 1LL;
      v4 = *(_QWORD *)(v2 + 8 * v3);
      if ( v4 )
      {
        if ( v3 < *(_QWORD *)(a1 + 72) )
        {
          v5 = (_QWORD *)(v2 + 8 * v3);
          if ( v5 )
            *v5 = 0LL;
        }
        --*(_DWORD *)(a1 + 96);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
      }
    }
  }
  return 0LL;
}
