/*
 * XREFs of ?v_PublishServices@CShellExperienceManagerFactory@@UAEJPAUIServiceProvider@@PAUIProfferService@@@Z @ 0x101011D0
 * Callers:
 *     ?PublishServices@CImmersiveShellComponent@@UAGJPAUIServiceProvider@@PAUIProfferService@@@Z @ 0x101008C0 (-PublishServices@CImmersiveShellComponent@@UAGJPAUIServiceProvider@@PAUIProfferService@@@Z.c)
 * Callees:
 *     ?SetSite@CWRLObjectWithGITSite@@UAGJPAUIUnknown@@@Z @ 0x100BE900 (-SetSite@CWRLObjectWithGITSite@@UAGJPAUIUnknown@@@Z.c)
 *     ?SetReady@CShellExperienceManagerFactory@@AAEX_N@Z @ 0x1010122D (-SetReady@CShellExperienceManagerFactory@@AAEX_N@Z.c)
 */

int __thiscall CShellExperienceManagerFactory::v_PublishServices(
        RTL_SRWLOCK *this,
        struct IServiceProvider *a2,
        struct IProfferService *a3)
{
  CWRLObjectWithGITSite::SetSite(this - 5, a2);
  CShellExperienceManagerFactory::SetReady((CShellExperienceManagerFactory *)&this[-6], 1);
  return 0;
}
