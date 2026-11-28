/*
 * XREFs of sub_18002377C @ 0x18002377C
 * Callers:
 *     sub_180023524 @ 0x180023524 (sub_180023524.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180531194 @ 0x180531194 (sub_180531194.c)
 */

__int64 __fastcall sub_18002377C(__int64 a1)
{
  int v1; // ebx
  __int64 v3; // rsi
  int v4; // eax
  unsigned int v6; // esi

  v1 = 0;
  v3 = 0LL;
  do
  {
    if ( (unsigned int)v3 >= *(_DWORD *)(a1 + 32) )
      break;
    v4 = (*(__int64 (**)(void))(*(_QWORD *)(a1 + 24) + 8 * v3))();
    v3 = (unsigned int)(v3 + 1);
    v1 = v4;
  }
  while ( v4 >= 0 );
  if ( v1 >= 0 && *(_QWORD *)(a1 + 48) )
  {
    v6 = 0;
    do
    {
      if ( v6 >= *(_DWORD *)(a1 + 56) )
        break;
      v1 = (*(__int64 (**)(void))(*(_QWORD *)(a1 + 48) + 16LL * v6))();
      if ( v1 < 0 )
        sub_180531194(a1, v6);
      ++v6;
    }
    while ( v1 >= 0 );
  }
  return (unsigned int)v1;
}
