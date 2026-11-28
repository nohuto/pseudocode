/*
 * XREFs of ?Revoke@GlobalInterfaceTable@@SGXK@Z @ 0x1019E72C
 * Callers:
 *     ??1CWRLObjectWithGITSite@@IAE@XZ @ 0x100A002C (--1CWRLObjectWithGITSite@@IAE@XZ.c)
 *     ?SetSite@CWRLObjectWithGITSite@@UAGJPAUIUnknown@@@Z @ 0x100BE900 (-SetSite@CWRLObjectWithGITSite@@UAGJPAUIUnknown@@@Z.c)
 *     ??_GDesktopAppXActivator@@UAEPAXI@Z @ 0x100C9290 (--_GDesktopAppXActivator@@UAEPAXI@Z.c)
 *     ?Release@CAgileObjectContainer@@QAEKXZ @ 0x1011C051 (-Release@CAgileObjectContainer@@QAEKXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?s_Retrieve@GlobalInterfaceTable@@CGJXZ @ 0x100D0B36 (-s_Retrieve@GlobalInterfaceTable@@CGJXZ.c)
 */

void __thiscall GlobalInterfaceTable::Revoke(void *this)
{
  if ( this )
  {
    if ( GlobalInterfaceTable::s_Retrieve() >= 0 )
      ((void (__thiscall *)(HRESULT (__cdecl *)(IGlobalInterfaceTable *__hidden, DWORD), struct IGlobalInterfaceTable *, void *))GlobalInterfaceTable::s_pGlobalInterfaceTable->RevokeInterfaceFromGlobal)(
        GlobalInterfaceTable::s_pGlobalInterfaceTable->RevokeInterfaceFromGlobal,
        GlobalInterfaceTable::s_pGlobalInterfaceTable,
        this);
  }
}
