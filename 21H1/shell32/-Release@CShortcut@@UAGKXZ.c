/*
 * XREFs of ?Release@CShortcut@@UAGKXZ @ 0x69CCD490
 * Callers:
 *     ?Release@CShortcut@@W3AGKXZ @ 0x699B46B0 (-Release@CShortcut@@W3AGKXZ.c)
 *     ?CShortcut_CreateIDispatch@@YGJPAUHWND__@@PAUIShellFolder@@PBU_ITEMID_CHILD@@PAPAUIDispatch@@@Z @ 0x69CCD2BA (-CShortcut_CreateIDispatch@@YGJPAUHWND__@@PAUIShellFolder@@PBU_ITEMID_CHILD@@PAPAUIDispatch@@@Z.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CShortcut@@EAE@XZ @ 0x69CCD225 (--1CShortcut@@EAE@XZ.c)
 */

signed __int32 __stdcall CShortcut::Release(CShortcut *this)
{
  signed __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
  {
    CShortcut::~CShortcut(this);
    operator delete(this);
  }
  return v1;
}
