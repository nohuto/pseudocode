/*
 * XREFs of ?Release@CSecurityEditor@@UAGKXZ @ 0x69AD7B00
 * Callers:
 *     _CSecurityEditor_CreateInstance@12 @ 0x69AD86B0 (_CSecurityEditor_CreateInstance@12.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

signed __int32 __stdcall CSecurityEditor::Release(CSecurityEditor *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
  {
    *(_DWORD *)this = &CSecurityEditor::`vftable';
    operator delete(this);
  }
  return v1;
}
