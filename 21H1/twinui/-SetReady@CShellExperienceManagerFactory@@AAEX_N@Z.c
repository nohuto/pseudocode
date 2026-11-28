/*
 * XREFs of ?SetReady@CShellExperienceManagerFactory@@AAEX_N@Z @ 0x1010122D
 * Callers:
 *     ?v_PublishServices@CShellExperienceManagerFactory@@UAEJPAUIServiceProvider@@PAUIProfferService@@@Z @ 0x101011D0 (-v_PublishServices@CShellExperienceManagerFactory@@UAEJPAUIServiceProvider@@PAUIProfferService@@.c)
 *     ?UnsubscribeFromServices@CShellExperienceManagerFactory@@UAGJPAUIServiceProvider@@@Z @ 0x10241140 (-UnsubscribeFromServices@CShellExperienceManagerFactory@@UAGJPAUIServiceProvider@@@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CShellExperienceManagerFactory::SetReady(RTL_SRWLOCK *this, bool a2)
{
  RTL_SRWLOCK *v3; // edi

  v3 = this + 19;
  AcquireSRWLockExclusive(this + 19);
  LOBYTE(this[18].Ptr) = a2;
  if ( v3 )
    ReleaseSRWLockExclusive(v3);
}
