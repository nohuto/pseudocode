/*
 * XREFs of sub_180535940 @ 0x180535940
 * Callers:
 *     sub_180535B8C @ 0x180535B8C (sub_180535B8C.c)
 *     sub_180537060 @ 0x180537060 (sub_180537060.c)
 *     sub_180537260 @ 0x180537260 (sub_180537260.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180535940(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rbp
  unsigned int v5; // ebx
  __int64 v6; // rdx

  v4 = 2LL;
  v5 = 0;
  do
  {
    if ( *a2 )
    {
      (**(void (__fastcall ***)(_QWORD, const IID *, __int64))*a2)(
        *a2,
        &stru_18061F440,
        a1 + 8 * (*(unsigned int *)(a1 + 56) + 11LL));
      v6 = *(unsigned int *)(a1 + 56);
      if ( *(_QWORD *)(a1 + 8 * v6 + 88) )
      {
        (**(void (__fastcall ***)(_QWORD, _DWORD *, __int64))*a2)(*a2, dword_180631D38, a1 + 8 * (v6 + 16));
        (**(void (__fastcall ***)(_QWORD, const IID *, __int64))*a2)(
          *a2,
          &stru_180631D48,
          a1 + 8 * (*(unsigned int *)(a1 + 56) + 21LL));
        ++*(_DWORD *)(a1 + 56);
      }
    }
    ++a2;
    --v4;
  }
  while ( v4 );
  if ( !*(_DWORD *)(a1 + 56) )
    return (unsigned int)-2147024809;
  return v5;
}
