/*
 * XREFs of SetEnvironmentStringsW @ 0x180069140
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002E0B0 (BaseSetLastNTError.c)
 */

BOOL __stdcall SetEnvironmentStringsW(LPWCH NewEnvironment)
{
  __int64 v1; // rbx
  LPWCH v3; // rdi
  wchar_t *v4; // rax
  __int64 v5; // rcx

  v1 = -1LL;
  v3 = NewEnvironment;
  do
    ++v1;
  while ( NewEnvironment[v1] );
  while ( v1 )
  {
    v4 = wcschr(v3 + 1, 0x3Du);
    if ( !v4 )
      break;
    v5 = v4 - v3;
    if ( v5 > 0x7FFF || (unsigned __int64)(v1 - v5 - 1) > 0x7FFF )
      break;
    v3 += v1 + 1;
    if ( !*v3 )
    {
      if ( RtlSetEnvironmentStrings(NewEnvironment, (char *)v3 - (char *)NewEnvironment + 2) >= 0 )
        return 1;
      break;
    }
    v1 = -1LL;
    do
      ++v1;
    while ( v3[v1] );
  }
  BaseSetLastNTError(-1073741811);
  return 0;
}
