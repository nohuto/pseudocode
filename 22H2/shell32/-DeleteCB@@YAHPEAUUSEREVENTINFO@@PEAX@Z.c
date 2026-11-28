/*
 * XREFs of ?DeleteCB@@YAHPEAUUSEREVENTINFO@@PEAX@Z @ 0x1803CC790
 * Callers:
 *     ?KillUserEventTimer@CUserEventTimer@@UEAAJPEAUHWND__@@K@Z @ 0x1803CC910 (-KillUserEventTimer@CUserEventTimer@@UEAAJPEAUHWND__@@K@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DeleteCB(_QWORD *p, void *pData)
{
  IUnknown *v3; // rbx

  if ( *p )
    v3 = 0LL;
  else
    v3 = (IUnknown *)p[3];
  if ( v3 )
  {
    IUnknown_SetSite(v3, 0LL);
    ((void (__fastcall *)(IUnknown *))v3->lpVtbl->Release)(v3);
  }
  CZeroInitNew::operator delete(p, (const struct std::nothrow_t *)0x28);
  return 1LL;
}
