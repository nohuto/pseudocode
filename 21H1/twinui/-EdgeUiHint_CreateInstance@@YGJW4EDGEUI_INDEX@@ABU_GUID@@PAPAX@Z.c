/*
 * XREFs of ?EdgeUiHint_CreateInstance@@YGJW4EDGEUI_INDEX@@ABU_GUID@@PAPAX@Z @ 0x100FC95E
 * Callers:
 *     ?SetSite@CEdgeUiInput@@UAGJPAUIUnknown@@@Z @ 0x100FCBE0 (-SetSite@CEdgeUiInput@@UAGJPAUIUnknown@@@Z.c)
 *     ?SetSite@AppBarInvoker@@UAGJPAUIUnknown@@@Z @ 0x10235760 (-SetSite@AppBarInvoker@@UAGJPAUIUnknown@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIEdgeUiHint@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIEdgeUiHint@@@123@ABU_GUID@@PAPAX@Z @ 0x100FC9D7 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithS.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIRawTouchProcessor@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100FCA60 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRL_ea_100FCA60.c)
 *     ??$Make@VEdgeUiHint@@AAW4EDGEUI_INDEX@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VEdgeUiHint@@@12@AAW4EDGEUI_INDEX@@@Z @ 0x100FCAB3 (--$Make@VEdgeUiHint@@AAW4EDGEUI_INDEX@@@Details@WRL@Microsoft@@YG-AV-$ComPtr@VEdgeUiHint@@@12@AA.c)
 */

int __thiscall EdgeUiHint_CreateInstance(void *this, _DWORD *a2)
{
  int v2; // esi
  int v3; // edi
  int v5; // edx
  unsigned int v6; // [esp+0h] [ebp-10h]
  const char *v7; // [esp+4h] [ebp-Ch]
  int v8; // [esp+8h] [ebp-8h] BYREF
  int v9; // [esp+Ch] [ebp-4h] BYREF
  int retaddr; // [esp+14h] [ebp+4h]

  v8 = (int)this;
  *a2 = 0;
  Microsoft::WRL::Details::Make<EdgeUiHint,enum EDGEUI_INDEX &>(&v9, &v8);
  v2 = v9;
  if ( v9 )
  {
    v3 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiHint>>(
           v9,
           &_GUID_d974de47_45d3_49fb_aee2_3c70b62a302d,
           a2);
    if ( v3 >= 0 )
    {
      v3 = 0;
      goto LABEL_4;
    }
    v5 = 573;
  }
  else
  {
    v3 = -2147024882;
    v5 = 572;
  }
  wil::details::in1diag3::Return_Hr(
    v5,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\edgeui\\lib\\edgeuihint.cpp",
    (void *)v3,
    v6,
    v7,
    v8);
  v2 = v9;
LABEL_4:
  if ( v2 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IRawTouchProcessor>::Release(v2);
  return v3;
}
