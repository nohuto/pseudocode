/*
 * XREFs of sub_180351B00 @ 0x180351B00
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180351B00(_DWORD *a1, unsigned int a2, void *a3, unsigned int *a4)
{
  unsigned int v7; // edi
  unsigned int v9; // ebx

  v7 = 0;
  v9 = 0;
  memset(a3, 0, 16LL * a2);
  if ( a2 )
  {
    do
    {
      if ( !(*(unsigned int (__fastcall **)(_DWORD *, __int64))(*(_QWORD *)a1 + 64LL))(a1, (__int64)a3 + 16 * v9) )
        break;
      ++a1[3];
      ++v9;
    }
    while ( v9 < a2 );
  }
  if ( a4 )
    *a4 = v9;
  LOBYTE(v7) = a2 != v9;
  return v7;
}
