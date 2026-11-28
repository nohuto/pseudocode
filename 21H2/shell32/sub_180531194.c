/*
 * XREFs of sub_180531194 @ 0x180531194
 * Callers:
 *     sub_180023524 @ 0x180023524 (sub_180023524.c)
 *     sub_18002377C @ 0x18002377C (sub_18002377C.c)
 *     sub_180531068 @ 0x180531068 (sub_180531068.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_180531194(__int64 a1, unsigned int a2)
{
  __int64 v3; // rbx
  __int64 v4; // rdi
  void (*v5)(void); // rax

  if ( *(_QWORD *)(a1 + 48) && a2 )
  {
    v3 = 0LL;
    v4 = a2;
    do
    {
      v5 = *(void (**)(void))(v3 + *(_QWORD *)(a1 + 48) + 8);
      if ( v5 )
        v5();
      v3 += 16LL;
      --v4;
    }
    while ( v4 );
  }
}
