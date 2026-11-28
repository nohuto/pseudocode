/*
 * XREFs of ?v_PublishServices@CShellExperienceManagerFactory@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z @ 0x1800752A0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetReady@CShellExperienceManagerFactory@@AEAAX_N@Z @ 0x1800752CC (-SetReady@CShellExperienceManagerFactory@@AEAAX_N@Z.c)
 *     ?SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z @ 0x180075330 (-SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CShellExperienceManagerFactory::v_PublishServices(
        CShellExperienceManagerFactory *this,
        struct IServiceProvider *a2,
        struct IProfferService *a3)
{
  CWRLObjectWithGITSite::SetSite((CShellExperienceManagerFactory *)((char *)this - 40), a2);
  CShellExperienceManagerFactory::SetReady((CShellExperienceManagerFactory *)((char *)this - 48), 1);
  return 0LL;
}
