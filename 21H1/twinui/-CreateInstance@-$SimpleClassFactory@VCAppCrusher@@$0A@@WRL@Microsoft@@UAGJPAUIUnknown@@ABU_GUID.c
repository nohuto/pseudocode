/*
 * XREFs of ?CreateInstance@?$SimpleClassFactory@VCAppCrusher@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x1011FDA0
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIImmersiveAppCrusher@@UIImmersiveAppCrusherPriv@@VCImmersiveShellComponentWithSite@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100C23F0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_100C23F0.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$MakeAndInitialize@VCAppCrusher@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x1011FDF8 (--$MakeAndInitialize@VCAppCrusher@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z.c)
 */

int __userpurge Microsoft::WRL::SimpleClassFactory<CAppCrusher,0>::CreateInstance@<eax>(
        const struct _GUID *a1@<ebx>,
        int a2,
        int a3,
        int a4,
        char **a5)
{
  int v5; // esi
  int Interface; // eax
  char *v8; // [esp+8h] [ebp-4h] BYREF

  *a5 = 0;
  if ( a3 )
  {
    v5 = -2147221232;
    RoOriginateError(-2147221232, 0);
  }
  else
  {
    v8 = 0;
    v5 = Microsoft::WRL::Details::MakeAndInitialize<CAppCrusher,IUnknown,>(&v8);
    if ( v5 >= 0 )
    {
      if ( **(int (__userpurge ***)@<eax>(const struct _GUID *@<ebx>, char *, int, char **))v8 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveAppCrusher,IImmersiveAppCrusherPriv,CImmersiveShellComponentWithSite>::QueryInterface )
        Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveAppCrusher,IImmersiveAppCrusherPriv,CImmersiveShellComponentWithSite>::QueryInterface(
                      a1,
                      v8,
                      a4,
                      a5);
      else
        Interface = (**(int (__thiscall ***)(_DWORD, char *, int, char **))v8)(**(_DWORD **)v8, v8, a4, a5);
      v5 = Interface;
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&v8);
  }
  return v5;
}
