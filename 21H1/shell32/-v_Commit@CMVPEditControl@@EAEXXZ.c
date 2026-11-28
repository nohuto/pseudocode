/*
 * XREFs of ?v_Commit@CMVPEditControl@@EAEXXZ @ 0x69B3ED60
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CMVPEditControl::v_Commit(IUnknown **this)
{
  IUnknown *punk; // [esp+8h] [ebp-8h] BYREF

  if ( ((int (__thiscall *)(IUnknown_vtbl *, char *, GUID *, IUnknown **))this[8][16].__vftable)(
         this[8][16].__vftable,
         (char *)this + 32,
         &_GUID_24ebb68f_764b_484f_8e96_1be0c78a45e6,
         &punk) >= 0 )
  {
    IUnknown_Set(this + 56, punk);
    IUnknown_Set(this + 57, punk);
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
  }
}
