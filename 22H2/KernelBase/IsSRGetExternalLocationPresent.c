/*
 * XREFs of IsSRGetExternalLocationPresent @ 0x180091DE4
 * Callers:
 *     ?GetPathValue@_DEPENDENCY_GRAPH_NODE@DependencyMiniRepository@ARI@@QEBAJPEBU_PACKAGE_MUTABLE_PATH@23@W4PackagePathType@@AEAIAEAPEBGAEAV?$unique_ptr@$$BY0A@GU?$function_deleter@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@Z@wil@@@wistd@@@Z @ 0x180008C58 (-GetPathValue@_DEPENDENCY_GRAPH_NODE@DependencyMiniRepository@ARI@@QEBAJPEBU_PACKAGE_MUTABLE_PAT.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180091590 (ApiSetQueryApiSetPresence_0.c)
 */

char IsSRGetExternalLocationPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1802B6C28 == 1 )
    return 1;
  if ( dword_1802B6C28 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"np", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_1802B6C28 = 2 - (v1 != 0);
  return result;
}
