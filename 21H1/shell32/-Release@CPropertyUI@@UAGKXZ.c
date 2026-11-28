/*
 * XREFs of ?Release@CPropertyUI@@UAGKXZ @ 0x69BB6D60
 * Callers:
 *     _CPropertyUI_CreateInstance@12 @ 0x69BB6E30 (_CPropertyUI_CreateInstance@12.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

signed __int32 __stdcall CPropertyUI::Release(CPropertyUI *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
  {
    *(_DWORD *)this = &CPropertyUI::`vftable';
    operator delete(this);
  }
  return v1;
}
