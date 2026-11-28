/*
 * XREFs of ?Allocate@?$CAtlSafeAllocBufferManager@V_CCRTAllocator@_ATL_SAFE_ALLOCA_IMPL@ATL@@@_ATL_SAFE_ALLOCA_IMPL@ATL@@QAEPAXK@Z @ 0x69C7DB15
 * Callers:
 *     ?EnumConnectionPoints@?$IConnectionPointContainerImpl@VCShellFolderViewOC@@@ATL@@UAGJPAPAUIEnumConnectionPoints@@@Z @ 0x69C7F3D0 (-EnumConnectionPoints@-$IConnectionPointContainerImpl@VCShellFolderViewOC@@@ATL@@UAGJPAPAUIEnumC.c)
 * Callees:
 *     <none>
 */

_DWORD *__thiscall ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::_ATL_SAFE_ALLOCA_IMPL::_CCRTAllocator>::Allocate(
        _DWORD *this,
        unsigned int a2)
{
  _DWORD *v3; // eax
  size_t v5; // [esp-4h] [ebp-8h]

  if ( a2 + 8 < a2 )
    return 0;
  LODWORD(v5) = a2 + 8;
  v3 = _malloc(v5);
  if ( !v3 )
    return 0;
  *v3 = *this;
  *this = v3;
  return v3 + 2;
}
