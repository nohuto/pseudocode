/*
 * XREFs of sub_1800ECF6C @ 0x1800ECF6C
 * Callers:
 *     sub_1800EC274 @ 0x1800EC274 (sub_1800EC274.c)
 *     sub_1800FB320 @ 0x1800FB320 (sub_1800FB320.c)
 * Callees:
 *     sub_1800ED008 @ 0x1800ED008 (sub_1800ED008.c)
 *     sub_1800FA6D0 @ 0x1800FA6D0 (sub_1800FA6D0.c)
 */

__int64 __fastcall sub_1800ECF6C(__int64 a1)
{
  _RTL_CRITICAL_SECTION *v1; // rbp
  signed int v3; // ebx
  unsigned int v5; // esi
  int v6; // eax

  v1 = (_RTL_CRITICAL_SECTION *)(a1 + 128);
  v3 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 128));
  if ( !*(_QWORD *)(a1 + 8) )
  {
    v5 = 0;
    while ( v3 >= 0 )
    {
      v6 = sub_1800ED008(a1 + 8 * ((int)v5++ + 1LL));
      v3 = v6 == 0 ? 0x8007000E : 0;
      if ( v5 >= 0xC )
      {
        if ( v6 )
          v3 = sub_1800FA6D0(a1);
        break;
      }
    }
  }
  LeaveCriticalSection(v1);
  return (unsigned int)v3;
}
