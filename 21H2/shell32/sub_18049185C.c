/*
 * XREFs of sub_18049185C @ 0x18049185C
 * Callers:
 *     sub_180492038 @ 0x180492038 (sub_180492038.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802AF584 @ 0x1802AF584 (sub_1802AF584.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18049185C(__int64 a1, unsigned int a2, int a3)
{
  int v5; // edi
  unsigned int v6; // ebp
  __int64 v7; // rbx
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  sub_1802AF584(&v9, (__int64 *)(a1 + 24 * (*(int *)(a1 + 504) + 22LL)));
  v5 = 0;
  v6 = a2 + a3;
  if ( a2 < v6 )
  {
    v7 = v9;
    do
    {
      if ( v5 < 0 )
        break;
      v5 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 40LL))(v7, a2++);
    }
    while ( a2 < v6 );
  }
  sub_1800056F0(&v9);
  return (unsigned int)v5;
}
