/*
 * XREFs of ?Release@CShellTreeWalker@@UAGKXZ @ 0x69B88570
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCShellTreeWalker@@QAEPAXI@Z @ 0x69B884DB (--_GCShellTreeWalker@@QAEPAXI@Z.c)
 */

signed __int32 __stdcall CShellTreeWalker::Release(CShellTreeWalker *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
    CShellTreeWalker::`scalar deleting destructor'(this, (unsigned int)this);
  return v1;
}
