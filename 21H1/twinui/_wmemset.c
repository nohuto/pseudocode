/*
 * XREFs of _wmemset @ 0x10257415
 * Callers:
 *     ?_Chassign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEXIIG@Z @ 0x10254F8A (-_Chassign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEXIIG@Z.c)
 * Callees:
 *     <none>
 */

wchar_t *__cdecl wmemset(wchar_t *S, wchar_t C, size_t N)
{
  wchar_t *v3; // edi
  int i; // ecx

  if ( (_DWORD)N )
  {
    memset32(S, (C << 16) | C, (unsigned int)N >> 1);
    v3 = &S[2 * ((unsigned int)N >> 1)];
    for ( i = N & 1; i; --i )
      *v3++ = C;
  }
  return S;
}
