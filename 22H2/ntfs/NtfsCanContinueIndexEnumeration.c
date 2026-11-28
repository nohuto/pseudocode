/*
 * XREFs of NtfsCanContinueIndexEnumeration @ 0x1C022D86C
 * Callers:
 *     NtfsQueryDirectory @ 0x1C00DE420 (NtfsQueryDirectory.c)
 * Callees:
 *     NtfsInvalidateLookupStackBoundsTarget @ 0x1C004A514 (NtfsInvalidateLookupStackBoundsTarget.c)
 */

char __fastcall NtfsCanContinueIndexEnumeration(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  char v4; // si
  void **i; // rbx
  void **v6; // r8
  bool v7; // zf
  void **v8; // rax
  void *v9; // rcx
  void **v10; // rdx

  v3 = *(_QWORD *)(a2 + 136);
  v4 = 1;
  if ( *(_DWORD *)(v3 + 312) != *(_DWORD *)(a3 + 644) )
    return 0;
  for ( i = *(void ***)(v3 + 96); ; i += 8 )
  {
    v10 = *(void ***)(v3 + 304);
    if ( i > v10 )
      break;
    v6 = *(void ***)(v3 + 96);
    if ( i == v6 )
      v7 = *(_QWORD *)(v3 + 16) == 0LL;
    else
      v7 = *i == 0LL;
    if ( !v7 )
    {
      v8 = i == v6 ? *(void ***)(v3 + 8) : (void **)i[1];
      if ( i[5] != v8[1] )
      {
        if ( i == v6 || i == v10 )
          return 0;
        v9 = *i;
        if ( *i )
        {
          CcUnpinData(v9);
          *i = 0LL;
        }
        NtfsInvalidateLookupStackBoundsTarget((__int64)v9, v3, (__int64)i);
      }
    }
  }
  return v4;
}
