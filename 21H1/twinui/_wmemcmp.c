/*
 * XREFs of _wmemcmp @ 0x102403B9
 * Callers:
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QBEHIIPBGI@Z @ 0x10240032 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QBEHIIPBGI@Z.c)
 * Callees:
 *     <none>
 */

int __cdecl wmemcmp(const wchar_t *S1, const wchar_t *S2, size_t N)
{
  unsigned __int16 *v3; // edx
  int v4; // ecx
  const wchar_t *v5; // eax
  int v6; // ecx
  unsigned __int16 v7; // si

  v5 = S1;
  if ( !S1 )
    return 0;
  v6 = v4 - (_DWORD)v3;
  while ( 1 )
  {
    v7 = *(unsigned __int16 *)((char *)v3 + v6);
    if ( v7 != *v3 )
      break;
    ++v3;
    v5 = (const wchar_t *)((char *)v5 - 1);
    if ( !v5 )
      return 0;
  }
  return v7 < *v3 ? -1 : 1;
}
