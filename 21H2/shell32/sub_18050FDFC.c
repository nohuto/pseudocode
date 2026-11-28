/*
 * XREFs of sub_18050FDFC @ 0x18050FDFC
 * Callers:
 *     sub_18050FF30 @ 0x18050FF30 (sub_18050FF30.c)
 * Callees:
 *     sub_1800B55F0 @ 0x1800B55F0 (sub_1800B55F0.c)
 *     sub_18051047C @ 0x18051047C (sub_18051047C.c)
 */

__int64 __fastcall sub_18050FDFC(__int64 a1)
{
  unsigned int v2; // esi
  HLOCAL *v3; // rbx
  __int64 result; // rax

  *(_QWORD *)a1 = &off_1805BFB98;
  v2 = 0;
  v3 = (HLOCAL *)(a1 + 96);
  do
  {
    if ( *v3 )
    {
      LocalFree(*v3);
      *v3 = 0LL;
      *((_DWORD *)v3 - 2) = 0;
    }
    ++v2;
    v3 += 69;
  }
  while ( v2 < 2 );
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 8));
  result = sub_1800B55F0(a1, 0LL, 0);
  if ( *(_QWORD *)(a1 + 1192) )
    return sub_18051047C();
  return result;
}
