/*
 * XREFs of ?_Syserror_map@std@@YAPBDH@Z @ 0x10126ED6
 * Callers:
 *     ?default_error_condition@_System_error_category@std@@UBE?AVerror_condition@2@H@Z @ 0x101C8B60 (-default_error_condition@_System_error_category@std@@UBE-AVerror_condition@2@H@Z.c)
 *     ?message@_Generic_error_category@std@@UBE?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@H@Z @ 0x101C8CB0 (-message@_Generic_error_category@std@@UBE-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D.c)
 * Callees:
 *     <none>
 */

const char *__cdecl std::_Syserror_map(int a1)
{
  int *v1; // eax

  v1 = &dword_1000B170;
  if ( !"address family not supported" )
    return 0;
  while ( *v1 != a1 )
  {
    v1 += 2;
    if ( !v1[1] )
      return 0;
  }
  return (const char *)v1[1];
}
