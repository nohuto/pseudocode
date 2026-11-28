/*
 * XREFs of sub_180330AE0 @ 0x180330AE0
 * Callers:
 *     sub_1803356B4 @ 0x1803356B4 (sub_1803356B4.c)
 *     sub_180337154 @ 0x180337154 (sub_180337154.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_180330AE0(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  char v4; // di
  __int64 v5; // rcx
  char v6; // al

  v2 = *(_QWORD *)(a1 + 152);
  if ( v2 )
  {
    v4 = 0;
    do
    {
      LOBYTE(a2) = v4;
      v5 = *(_QWORD *)(*(_QWORD *)(a1 + 144) + 8 * v2 - 8);
      if ( (*(int (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 168LL))(v5, a2) >= 0 )
      {
        v6 = v4;
        if ( !v4 )
          v6 = 1;
        v4 = v6;
      }
      --v2;
    }
    while ( v2 );
  }
}
