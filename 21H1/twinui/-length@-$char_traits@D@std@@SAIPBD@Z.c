/*
 * XREFs of ?length@?$char_traits@D@std@@SAIPBD@Z @ 0x101C8C8F
 * Callers:
 *     ?ShowErrorMessage@CSharePickerExperienceManager@@UAGJ_K@Z @ 0x1024D8B0 (-ShowErrorMessage@CSharePickerExperienceManager@@UAGJ_K@Z.c)
 *     ??0Exception@bond@@IAE@PBD@Z @ 0x10297CC1 (--0Exception@bond@@IAE@PBD@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __cdecl std::char_traits<char>::length(const char *a1)
{
  if ( *a1 )
    return strlen(a1);
  else
    return 0;
}
