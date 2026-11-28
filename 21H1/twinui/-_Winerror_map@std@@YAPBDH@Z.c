/*
 * XREFs of ?_Winerror_map@std@@YAPBDH@Z @ 0x10126F02
 * Callers:
 *     ?message@_System_error_category@std@@UBE?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@H@Z @ 0x101C8D10 (-message@_System_error_category@std@@UBE-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@.c)
 * Callees:
 *     <none>
 */

const char *__cdecl std::_Winerror_map(int a1)
{
  int *v1; // eax

  v1 = &dword_1000AF18;
  if ( !"permission denied" )
    return 0;
  while ( *v1 != a1 )
  {
    v1 += 2;
    if ( !v1[1] )
      return 0;
  }
  return (const char *)v1[1];
}
