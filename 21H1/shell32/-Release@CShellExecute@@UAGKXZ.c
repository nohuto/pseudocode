/*
 * XREFs of ?Release@CShellExecute@@UAGKXZ @ 0x69905400
 * Callers:
 *     ?_RunThreadMaybeWait@CShellExecute@@AAEX_N@Z @ 0x69905079 (-_RunThreadMaybeWait@CShellExecute@@AAEX_N@Z.c)
 *     ?ShellExecuteNormal@@YGKPAU_SHELLEXECUTEINFOW@@@Z @ 0x69954821 (-ShellExecuteNormal@@YGKPAU_SHELLEXECUTEINFOW@@@Z.c)
 *     _lambda_62e50c1209dca45694d2cebb415edb5e_::operator() @ 0x69983E44 (_lambda_62e50c1209dca45694d2cebb415edb5e_--operator().c)
 *     ?Release@CShellExecute@@W3AGKXZ @ 0x699A8F50 (-Release@CShellExecute@@W3AGKXZ.c)
 *     ?Release@CShellExecute@@W7AGKXZ @ 0x699A8F60 (-Release@CShellExecute@@W7AGKXZ.c)
 *     ?Release@CShellExecute@@WBA@AGKXZ @ 0x699A8F70 (-Release@CShellExecute@@WBA@AGKXZ.c)
 *     ?Release@CShellExecute@@WBE@AGKXZ @ 0x699A8F80 (-Release@CShellExecute@@WBE@AGKXZ.c)
 *     ?Release@CShellExecute@@WBI@AGKXZ @ 0x699A8F90 (-Release@CShellExecute@@WBI@AGKXZ.c)
 *     ?Release@CShellExecute@@WBM@AGKXZ @ 0x699A8FA0 (-Release@CShellExecute@@WBM@AGKXZ.c)
 *     ?Release@CShellExecute@@WCA@AGKXZ @ 0x699A8FB0 (-Release@CShellExecute@@WCA@AGKXZ.c)
 *     ?Release@CShellExecute@@WM@AGKXZ @ 0x699A8FC0 (-Release@CShellExecute@@WM@AGKXZ.c)
 *     _WOWShellExecute@28 @ 0x69A39AF0 (_WOWShellExecute@28.c)
 * Callees:
 *     ??1CShellExecute@@AAE@XZ @ 0x69905435 (--1CShellExecute@@AAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

signed __int32 __stdcall CShellExecute::Release(CShellExecute *this)
{
  signed __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 9);
  if ( !v1 && this )
  {
    CShellExecute::~CShellExecute(this);
    operator delete(this, (const struct std::nothrow_t *)0xA0);
  }
  return v1;
}
