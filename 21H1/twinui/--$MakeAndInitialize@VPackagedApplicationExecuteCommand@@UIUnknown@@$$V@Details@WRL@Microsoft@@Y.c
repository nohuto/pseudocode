/*
 * XREFs of ??$MakeAndInitialize@VPackagedApplicationExecuteCommand@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x101E5031
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VPackagedApplicationExecuteCommand@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x101E5430 (-CreateInstance@-$SimpleClassFactory@VPackagedApplicationExecuteCommand@@$0A@@WRL@Microsoft@@UAG.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLExecuteCommandBase@@UIInitializeCommand@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLExecuteCommandBase@@UIInitializeCommand@@@123@ABU_GUID@@PAPAX@Z @ 0x101E4EBF (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLExecuteComm.c)
 *     ??0PackagedApplicationExecuteCommand@@QAE@XZ @ 0x101E5184 (--0PackagedApplicationExecuteCommand@@QAE@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLExecuteCommandBase@@UIInitializeCommand@@@Details@WRL@Microsoft@@UAGKXZ @ 0x101E5920 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRL_ea_101E5920.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<PackagedApplicationExecuteCommand,IUnknown,>(_DWORD *this)
{
  PackagedApplicationExecuteCommand *v2; // eax
  int v3; // esi
  PackagedApplicationExecuteCommand *v4; // edi

  *this = 0;
  v2 = (PackagedApplicationExecuteCommand *)operator new(0x70u);
  if ( !v2 )
    return -2147024882;
  v4 = PackagedApplicationExecuteCommand::PackagedApplicationExecuteCommand(v2);
  v3 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLExecuteCommandBase,IInitializeCommand>>(
         (int)v4,
         (int)&_GUID_00000000_0000_0000_c000_000000000046,
         this);
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLExecuteCommandBase,IInitializeCommand>::Release(v4);
  return v3;
}
