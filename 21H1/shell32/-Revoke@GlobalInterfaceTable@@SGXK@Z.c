/*
 * XREFs of ?Revoke@GlobalInterfaceTable@@SGXK@Z @ 0x69A38725
 * Callers:
 *     ??1CWRLObjectWithGITSite@@IAE@XZ @ 0x699056FD (--1CWRLObjectWithGITSite@@IAE@XZ.c)
 *     ?SetSite@CWRLObjectWithGITSite@@UAGJPAUIUnknown@@@Z @ 0x69A38830 (-SetSite@CWRLObjectWithGITSite@@UAGJPAUIUnknown@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?s_Retrieve@GlobalInterfaceTable@@CGJXZ @ 0x69A397D8 (-s_Retrieve@GlobalInterfaceTable@@CGJXZ.c)
 */

void __thiscall GlobalInterfaceTable::Revoke(void *this)
{
  if ( this )
  {
    if ( GlobalInterfaceTable::s_Retrieve() >= 0 )
      (*(void (__thiscall **)(_DWORD, void *, void *))(*(_DWORD *)GlobalInterfaceTable::s_pGlobalInterfaceTable + 16))(
        *(_DWORD *)(*(_DWORD *)GlobalInterfaceTable::s_pGlobalInterfaceTable + 16),
        GlobalInterfaceTable::s_pGlobalInterfaceTable,
        this);
  }
}
