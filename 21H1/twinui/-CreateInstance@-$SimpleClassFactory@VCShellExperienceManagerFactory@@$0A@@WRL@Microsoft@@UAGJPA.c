/*
 * XREFs of ?CreateInstance@?$SimpleClassFactory@VCShellExperienceManagerFactory@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x1011CF60
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CShellExperienceManagerFactory@@UAGJABU_GUID@@PAPAX@Z @ 0x100C28C0 (-QueryInterface@CShellExperienceManagerFactory@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$MakeAndInitialize@VCShellExperienceManagerFactory@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x1011CFB8 (--$MakeAndInitialize@VCShellExperienceManagerFactory@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJP.c)
 */

int __stdcall Microsoft::WRL::SimpleClassFactory<CShellExperienceManagerFactory,0>::CreateInstance(
        int a1,
        int a2,
        struct _GUID *a3,
        void **a4)
{
  int v4; // esi
  int Interface; // eax
  CShellExperienceManagerFactory *v7; // [esp+8h] [ebp-4h] BYREF

  *a4 = 0;
  if ( a2 )
  {
    v4 = -2147221232;
    RoOriginateError(-2147221232, 0);
  }
  else
  {
    v7 = 0;
    v4 = Microsoft::WRL::Details::MakeAndInitialize<CShellExperienceManagerFactory,IUnknown,>();
    if ( v4 >= 0 )
    {
      if ( **(int (__stdcall ***)(CShellExperienceManagerFactory *, struct _GUID *, void **))v7 == CShellExperienceManagerFactory::QueryInterface )
        Interface = CShellExperienceManagerFactory::QueryInterface(v7, a3, a4);
      else
        Interface = (**(int (__thiscall ***)(_DWORD, CShellExperienceManagerFactory *, struct _GUID *, void **))v7)(
                      **(_DWORD **)v7,
                      v7,
                      a3,
                      a4);
      v4 = Interface;
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&v7);
  }
  return v4;
}
