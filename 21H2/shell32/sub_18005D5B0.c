/*
 * XREFs of sub_18005D5B0 @ 0x18005D5B0
 * Callers:
 *     SHELL32_860 @ 0x180012580 (SHELL32_860.c)
 *     sub_1800372C4 @ 0x1800372C4 (sub_1800372C4.c)
 *     sub_180057E60 @ 0x180057E60 (sub_180057E60.c)
 *     sub_18005EEF0 @ 0x18005EEF0 (sub_18005EEF0.c)
 *     sub_1800C57D4 @ 0x1800C57D4 (sub_1800C57D4.c)
 *     sub_1802F47D0 @ 0x1802F47D0 (sub_1802F47D0.c)
 *     sub_1803415F0 @ 0x1803415F0 (sub_1803415F0.c)
 *     sub_18037CA34 @ 0x18037CA34 (sub_18037CA34.c)
 *     sub_1803852F0 @ 0x1803852F0 (sub_1803852F0.c)
 *     sub_1804B2780 @ 0x1804B2780 (sub_1804B2780.c)
 *     sub_1804BD454 @ 0x1804BD454 (sub_1804BD454.c)
 *     sub_1804F6CE0 @ 0x1804F6CE0 (sub_1804F6CE0.c)
 *     sub_1804F7220 @ 0x1804F7220 (sub_1804F7220.c)
 *     sub_18056136C @ 0x18056136C (sub_18056136C.c)
 *     sub_18058B910 @ 0x18058B910 (sub_18058B910.c)
 *     sub_18058B9A4 @ 0x18058B9A4 (sub_18058B9A4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_18005D5B0(__int64 a1, unsigned int (__fastcall *a2)(_QWORD, __int64), __int64 a3)
{
  int v6; // edi
  __int64 v7; // rsi

  if ( a1 )
  {
    if ( a2 )
    {
      v6 = 0;
      if ( *(int *)a1 > 0 )
      {
        v7 = 0LL;
        do
        {
          if ( !a2(*(_QWORD *)(*(_QWORD *)(a1 + 8) + v7), a3) )
            break;
          ++v6;
          v7 += 8LL;
        }
        while ( v6 < *(_DWORD *)a1 );
      }
    }
  }
}
