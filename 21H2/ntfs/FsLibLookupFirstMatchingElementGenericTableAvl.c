/*
 * XREFs of FsLibLookupFirstMatchingElementGenericTableAvl @ 0x1C000C3B0
 * Callers:
 *     NtfsFindPrefix @ 0x1C0103B50 (NtfsFindPrefix.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00369A0 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall FsLibLookupFirstMatchingElementGenericTableAvl(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  _QWORD *v7; // rbx
  int v8; // eax
  _QWORD *j; // rax
  _QWORD *v11; // rbp
  _QWORD *i; // rcx

  *a4 = 0LL;
  if ( !*(_DWORD *)(a1 + 32) )
    return 0LL;
  v7 = *(_QWORD **)(a1 + 16);
  while ( 1 )
  {
    v8 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD *))NtfsLcbTableTypeCaseInsensitive)(a1, a3, v7);
    if ( !v8 )
    {
      v7 = (_QWORD *)v7[1];
      goto LABEL_6;
    }
    if ( v8 != 1 )
      break;
    v7 = (_QWORD *)v7[2];
LABEL_6:
    if ( !v7 )
      return 0LL;
  }
  while ( 1 )
  {
    j = (_QWORD *)v7[1];
    v11 = v7;
    if ( !j )
      break;
    for ( i = (_QWORD *)j[2]; i; i = (_QWORD *)i[2] )
      j = i;
LABEL_16:
    v7 = j;
    if ( !j
      || (unsigned int)((__int64 (__fastcall *)(__int64, __int64, _QWORD *))NtfsLcbTableTypeCaseInsensitive)(a1, a3, j) != 2 )
    {
      goto LABEL_18;
    }
  }
  for ( j = (_QWORD *)*v7; (_QWORD *)j[1] == v7; j = (_QWORD *)*j )
    v7 = j;
  if ( (_QWORD *)j[2] == v7 && (_QWORD *)*j != j )
    goto LABEL_16;
LABEL_18:
  *a4 = v11;
  return v11;
}
