/*
 * XREFs of ?GetConnMap@CShellFolderViewOC@@SGPBU_ATL_CONNMAP_ENTRY@ATL@@PAH@Z @ 0x6995C40C
 * Callers:
 *     _dynamic_initializer_for__ATL::IConnectionPointContainerImpl_CShellFolderViewOC_::pConnMap__ @ 0x698A4550 (_dynamic_initializer_for__ATL--IConnectionPointContainerImpl_CShellFolderViewOC_--pConnMap__.c)
 *     ?EnumConnectionPoints@?$IConnectionPointContainerImpl@VCShellFolderViewOC@@@ATL@@UAGJPAPAUIEnumConnectionPoints@@@Z @ 0x69C7F3D0 (-EnumConnectionPoints@-$IConnectionPointContainerImpl@VCShellFolderViewOC@@@ATL@@UAGJPAPAUIEnumC.c)
 * Callees:
 *     __Init_thread_footer @ 0x6997C6BC (__Init_thread_footer.c)
 *     __Init_thread_header @ 0x6997C708 (__Init_thread_header.c)
 */

const struct ATL::_ATL_CONNMAP_ENTRY *__thiscall CShellFolderViewOC::GetConnMap(_DWORD *this)
{
  if ( SHIDWORD(g_xpmcCleaner.SpinCount) > *(_DWORD *)(*((_DWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + _tls_index)
                                                     + 4) )
  {
    _Init_thread_header((char *)&g_xpmcCleaner.SpinCount + 4);
    if ( HIDWORD(g_xpmcCleaner.SpinCount) == -1 )
    {
      dword_69D446B4 = -1;
      `CShellFolderViewOC::GetConnMap'::`2'::_entries = 4;
      _Init_thread_footer((char *)&g_xpmcCleaner.SpinCount + 4);
    }
  }
  if ( this )
    *this = 1;
  return (const struct ATL::_ATL_CONNMAP_ENTRY *)&`CShellFolderViewOC::GetConnMap'::`2'::_entries;
}
