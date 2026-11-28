/*
 * XREFs of ?CAppBar_CreateInstance@@YGJABU_GUID@@PAPAX@Z @ 0x102351B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIEdgeUiTouchInvocation@@UIEdgeUiDiscreteInvocation@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A9ED0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSi.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIEdgeUiTouchInvocation@@UIEdgeUiDiscreteInvocation@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIEdgeUiTouchInvocation@@UIEdgeUiDiscreteInvocation@@@123@ABU_GUID@@PAPAX@Z @ 0x10234FD7 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWR_ea_10234FD7.c)
 *     ??$Make@VAppBarInvoker@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VAppBarInvoker@@@12@XZ @ 0x10235055 (--$Make@VAppBarInvoker@@$$V@Details@WRL@Microsoft@@YG-AV-$ComPtr@VAppBarInvoker@@@12@XZ.c)
 */

int __stdcall CAppBar_CreateInstance(struct _GUID *a1, void **a2)
{
  char *v2; // esi
  int v3; // edi
  void *v4; // eax
  unsigned int v6; // [esp+0h] [ebp-Ch]
  const char *v7; // [esp+4h] [ebp-8h]
  char *v8; // [esp+8h] [ebp-4h] BYREF
  int retaddr; // [esp+10h] [ebp+4h]

  *a2 = 0;
  Microsoft::WRL::Details::Make<AppBarInvoker,>((int *)&v8);
  v2 = v8;
  if ( v8 )
  {
    v4 = (void *)Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiTouchInvocation,IEdgeUiDiscreteInvocation>>(
                   v8,
                   a1,
                   (char **)a2);
    v3 = (int)v4;
    if ( (int)v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        371,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\edgeui\\lib\\appbarinvoker.cpp",
        v4,
        v6,
        v7,
        (int)v8);
      v2 = v8;
    }
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiTouchInvocation,IEdgeUiDiscreteInvocation>::Release((int)v2);
  }
  else
  {
    v3 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      370,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\edgeui\\lib\\appbarinvoker.cpp",
      (void *)0x8007000E,
      v6,
      v7,
      0);
  }
  return v3;
}
