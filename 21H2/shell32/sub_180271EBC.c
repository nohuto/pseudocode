/*
 * XREFs of sub_180271EBC @ 0x180271EBC
 * Callers:
 *     sub_1802727D0 @ 0x1802727D0 (sub_1802727D0.c)
 * Callees:
 *     sub_180014434 @ 0x180014434 (sub_180014434.c)
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180271EBC(__int64 a1)
{
  __int64 result; // rax
  void *v3; // rcx
  __int64 v4; // rsi
  __int64 v5; // rcx

  *(_QWORD *)a1 = off_1805D8158;
  *(_QWORD *)(a1 + 8) = off_1805D80C8;
  sub_180034C18((__int64 *)(a1 + 24));
  result = sub_180014434((void **)(a1 + 32));
  v3 = *(void **)(a1 + 40);
  if ( v3 )
  {
    v4 = 0LL;
    if ( *(_DWORD *)(a1 + 48) )
    {
      do
      {
        v5 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 8 * v4);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
        v4 = (unsigned int)(v4 + 1);
      }
      while ( (unsigned int)v4 < *(_DWORD *)(a1 + 48) );
      v3 = *(void **)(a1 + 40);
    }
    result = (__int64)LocalFree(v3);
  }
  if ( *(_QWORD *)(a1 + 32) )
    return sub_180014434((void **)(a1 + 32));
  return result;
}
