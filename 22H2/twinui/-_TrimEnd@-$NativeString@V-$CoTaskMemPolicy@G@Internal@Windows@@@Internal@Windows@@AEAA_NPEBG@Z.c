/*
 * XREFs of ?_TrimEnd@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAA_NPEBG@Z @ 0x1801AE2E8
 * Callers:
 *     ?_ParseTargetId@CJsonSerializer@@AEAAJPEBGPEAPEAG1@Z @ 0x1801BFBB0 (-_ParseTargetId@CJsonSerializer@@AEAAJPEBGPEAPEAG1@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_TrimEnd(
        _QWORD *a1,
        const wchar_t *a2)
{
  __int64 v2; // rbx
  char i; // si

  v2 = a1[1];
  if ( v2 == -1 )
  {
    if ( *a1 )
    {
      do
        ++v2;
      while ( *(_WORD *)(*a1 + 2 * v2) );
    }
    else
    {
      v2 = 0LL;
    }
    a1[1] = v2;
  }
  for ( i = 1; v2; --v2 )
  {
    if ( !wcschr(a2, *(_WORD *)(*a1 + 2 * v2 - 2)) )
      break;
  }
  if ( v2 == a1[1] )
    return 0;
  *(_WORD *)(*a1 + 2 * v2) = 0;
  a1[1] = v2;
  return i;
}
