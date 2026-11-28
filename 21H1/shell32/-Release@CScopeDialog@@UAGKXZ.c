/*
 * XREFs of ?Release@CScopeDialog@@UAGKXZ @ 0x69A560B0
 * Callers:
 *     ?Release@CScopeDialog@@W3AGKXZ @ 0x699A9C00 (-Release@CScopeDialog@@W3AGKXZ.c)
 *     ?Release@CScopeDialog@@W7AGKXZ @ 0x699A9C10 (-Release@CScopeDialog@@W7AGKXZ.c)
 *     ?Release@CScopeDialog@@WBA@AGKXZ @ 0x699A9C20 (-Release@CScopeDialog@@WBA@AGKXZ.c)
 *     ?Release@CScopeDialog@@WM@AGKXZ @ 0x699A9C30 (-Release@CScopeDialog@@WM@AGKXZ.c)
 *     _CScopeDialog_CreateInstance@12 @ 0x69A59220 (_CScopeDialog_CreateInstance@12.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CScopeDialog@@AAE@XZ @ 0x69A54C75 (--1CScopeDialog@@AAE@XZ.c)
 */

signed __int32 __stdcall CScopeDialog::Release(CScopeDialog *this)
{
  signed __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 5);
  if ( !v1 && this )
  {
    CScopeDialog::~CScopeDialog(this);
    operator delete(this);
  }
  return v1;
}
