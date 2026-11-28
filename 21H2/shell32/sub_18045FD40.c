/*
 * XREFs of sub_18045FD40 @ 0x18045FD40
 * Callers:
 *     sub_1800F0820 @ 0x1800F0820 (sub_1800F0820.c)
 *     sub_18045FA84 @ 0x18045FA84 (sub_18045FA84.c)
 * Callees:
 *     sub_180048D20 @ 0x180048D20 (sub_180048D20.c)
 */

void __fastcall sub_18045FD40(__int64 a1, __int64 a2)
{
  void *v2; // rcx
  unsigned int v4; // edi
  LPVOID *v5; // rbx

  if ( a2 )
  {
    v2 = *(void **)(a2 + 16);
    if ( v2 )
    {
      sub_180048D20(v2, (unsigned int (__fastcall *)(__int64, __int64))sub_18045FE40, 0LL);
      *(_QWORD *)(a2 + 16) = 0LL;
    }
    v4 = 0;
    v5 = (LPVOID *)(a2 + 24);
    do
    {
      if ( *v5 )
      {
        sub_180048D20(*v5, (unsigned int (__fastcall *)(__int64, __int64))sub_18045FE40, 0LL);
        *v5 = 0LL;
      }
      ++v4;
      ++v5;
    }
    while ( v4 < 0xC );
  }
}
