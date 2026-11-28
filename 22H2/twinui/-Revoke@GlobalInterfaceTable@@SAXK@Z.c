/*
 * XREFs of ?Revoke@GlobalInterfaceTable@@SAXK@Z @ 0x18012E63C
 * Callers:
 *     ??1CWRLObjectWithGITSite@@IEAA@XZ @ 0x18001A978 (--1CWRLObjectWithGITSite@@IEAA@XZ.c)
 *     ?Release@CAgileObjectContainer@@QEAAKXZ @ 0x18006C664 (-Release@CAgileObjectContainer@@QEAAKXZ.c)
 *     ?SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z @ 0x180075330 (-SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?s_Retrieve@GlobalInterfaceTable@@CAJXZ @ 0x18006C724 (-s_Retrieve@GlobalInterfaceTable@@CAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall GlobalInterfaceTable::Revoke(unsigned int a1)
{
  if ( a1 )
  {
    if ( (int)GlobalInterfaceTable::s_Retrieve() >= 0 )
      ((void (__fastcall *)(struct IGlobalInterfaceTable *, _QWORD))GlobalInterfaceTable::s_pGlobalInterfaceTable->RevokeInterfaceFromGlobal)(
        GlobalInterfaceTable::s_pGlobalInterfaceTable,
        a1);
  }
}
