/*
 * XREFs of ?CreateInstance@?$SimpleClassFactory@VCShellExperienceDispatcher@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x100EA3B0
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CShellExperienceDispatcher@@UAGJABU_GUID@@PAPAX@Z @ 0x100C35E0 (-QueryInterface@CShellExperienceDispatcher@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$MakeAndInitialize@VCShellExperienceDispatcher@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x100EA408 (--$MakeAndInitialize@VCShellExperienceDispatcher@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAU.c)
 */

int __userpurge Microsoft::WRL::SimpleClassFactory<CShellExperienceDispatcher,0>::CreateInstance@<eax>(
        const struct _GUID *a1@<ebx>,
        int a2,
        int a3,
        struct _GUID *a4,
        void **a5)
{
  int v5; // esi
  int Interface; // eax
  CShellExperienceDispatcher *v8; // [esp+8h] [ebp-4h] BYREF

  *a5 = 0;
  if ( a3 )
  {
    v5 = -2147221232;
    RoOriginateError(-2147221232, 0);
  }
  else
  {
    v8 = 0;
    v5 = Microsoft::WRL::Details::MakeAndInitialize<CShellExperienceDispatcher,IUnknown,>();
    if ( v5 >= 0 )
    {
      if ( **(int (__userpurge ***)@<eax>(const struct _GUID *@<ebx>, CShellExperienceDispatcher *, const struct _GUID *, void **))v8 == CShellExperienceDispatcher::QueryInterface )
        Interface = CShellExperienceDispatcher::QueryInterface(a1, v8, a4, a5);
      else
        Interface = (**(int (__thiscall ***)(_DWORD, CShellExperienceDispatcher *, struct _GUID *, void **))v8)(
                      **(_DWORD **)v8,
                      v8,
                      a4,
                      a5);
      v5 = Interface;
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&v8);
  }
  return v5;
}
