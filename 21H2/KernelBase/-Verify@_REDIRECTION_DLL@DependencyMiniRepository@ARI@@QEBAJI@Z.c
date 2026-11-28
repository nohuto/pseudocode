/*
 * XREFs of ?Verify@_REDIRECTION_DLL@DependencyMiniRepository@ARI@@QEBAJI@Z @ 0x1801092B4
 * Callers:
 *     ?LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800096F0 (-LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@.c)
 *     ?Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z @ 0x18000B594 (-Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ARI::DependencyMiniRepository::_REDIRECTION_DLL::Verify(
        ARI::DependencyMiniRepository::_REDIRECTION_DLL *this,
        unsigned int a2)
{
  __int64 v2; // r8

  if ( a2 >= 0x14
    && *(_DWORD *)this == 1279542354
    && (v2 = *((unsigned int *)this + 1), (unsigned int)v2 <= a2)
    && (v2 & 1) == 0
    && (*((_DWORD *)this + 3) & 0xFFFFFFFE) <= 0x20000
    && (*((_DWORD *)this + 4) & 0xFFFFFFFE) <= 0x20000
    && v2 == (*((_DWORD *)this + 3) & 0xFFFFFFFE) + (*((_DWORD *)this + 4) & 0xFFFFFFFE) + 20LL )
  {
    return 0LL;
  }
  else
  {
    return 2147958101LL;
  }
}
