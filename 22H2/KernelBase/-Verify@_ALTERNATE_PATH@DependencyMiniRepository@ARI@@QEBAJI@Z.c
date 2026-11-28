/*
 * XREFs of ?Verify@_ALTERNATE_PATH@DependencyMiniRepository@ARI@@QEBAJI@Z @ 0x18000BCA4
 * Callers:
 *     ?LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800096F0 (-LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@.c)
 *     ?Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z @ 0x18000B594 (-Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ARI::DependencyMiniRepository::_ALTERNATE_PATH::Verify(
        ARI::DependencyMiniRepository::_ALTERNATE_PATH *this,
        unsigned int a2)
{
  __int64 v2; // rdx
  unsigned __int64 v3; // rax

  if ( a2 >= 8
    && *(_DWORD *)this == 1347701825
    && *((_DWORD *)this + 1) <= a2
    && (*((_BYTE *)this + 4) & 1) == 0
    && (v2 = *((unsigned int *)this + 1), v3 = (unsigned __int64)(v2 - 8) >> 1, (unsigned int)v3 <= 0x10000)
    && v2 == 2LL * (unsigned int)v3 + 8 )
  {
    return 0LL;
  }
  else
  {
    return 2147958101LL;
  }
}
