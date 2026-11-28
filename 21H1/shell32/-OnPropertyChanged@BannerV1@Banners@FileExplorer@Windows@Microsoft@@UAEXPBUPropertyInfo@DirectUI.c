/*
 * XREFs of ?OnPropertyChanged@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@7@1@Z @ 0x698B9680
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqual@PropNotify@DirectUI@@SG_NPBUPropertyInfo@2@H0@Z @ 0x698B9F6B (-IsEqual@PropNotify@DirectUI@@SG_NPBUPropertyInfo@2@H0@Z.c)
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YGPAVHWNDElement@DirectUI@@PAVElement@1@@Z @ 0x698DA087 (--$element_cast@VHWNDElement@DirectUI@@@@YGPAVHWNDElement@DirectUI@@PAVElement@1@@Z.c)
 *     ?SHLogicalToPhysicalDPI@@YGXPAUHWND__@@PAH1@Z @ 0x6994C6E8 (-SHLogicalToPhysicalDPI@@YGXPAUHWND__@@PAH1@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?SetBodyTextHeight@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AAEJPAVElement@DirectUI@@H@Z @ 0x69D06F84 (-SetBodyTextHeight@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AAEJPAVElement@DirectUI@@H@Z.c)
 *     ?UpdateImages@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AAEXXZ @ 0x69D07435 (-UpdateImages@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AAEXXZ.c)
 */

void __thiscall Microsoft::Windows::FileExplorer::Banners::BannerV1::OnPropertyChanged(
        Microsoft::Windows::FileExplorer::Banners::BannerV1 *this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  DirectUI::Element *v5; // edi
  const struct DirectUI::PropertyInfo *v6; // ebx
  const struct DirectUI::PropertyInfo *v7; // eax
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // eax
  DirectUI::Value *Value; // esi
  struct DirectUI::Element *Root; // eax
  int v12; // eax
  int *v13; // ebx
  struct DirectUI::Element *v14; // eax
  int v15; // eax
  int v16; // eax
  LONG v17; // esi
  bool v18; // bl
  unsigned __int16 v19; // ax
  DirectUI::Element *v20; // eax
  const struct DirectUI::PropertyInfo *v21; // eax
  unsigned __int16 v22; // ax
  struct DirectUI::Element *v23; // eax
  int v24; // ecx
  void *v25; // eax
  int v26; // [esp+0h] [ebp-50h]
  int *v27; // [esp+0h] [ebp-50h]
  int *v28; // [esp+0h] [ebp-50h]
  unsigned int v29; // [esp+0h] [ebp-50h]
  const struct DirectUI::PropertyInfo *v30; // [esp+4h] [ebp-4Ch]
  int *v31; // [esp+4h] [ebp-4Ch]
  int *v32; // [esp+4h] [ebp-4Ch]
  const char *v33; // [esp+4h] [ebp-4Ch]
  int v34; // [esp+8h] [ebp-48h]
  LONG right; // [esp+20h] [ebp-30h]
  int v37; // [esp+24h] [ebp-2Ch] BYREF
  struct DirectUI::Value *v38; // [esp+2Ch] [ebp-24h] BYREF
  int v39; // [esp+30h] [ebp-20h]
  int v40; // [esp+34h] [ebp-1Ch]
  DirectUI::Element *v41; // [esp+38h] [ebp-18h]
  const struct DirectUI::PropertyInfo *v42; // [esp+3Ch] [ebp-14h] BYREF
  int v43; // [esp+4Ch] [ebp-4h]

  v5 = this;
  v6 = a2;
  v42 = a2;
  v7 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::ExtentProp();
  if ( DirectUI::PropNotify::IsEqual(v7, v26, v30) )
  {
    right = 0;
    v8 = StrToID(L"BannerDescription");
    Descendent = DirectUI::Element::FindDescendent(v5, v8);
    if ( Descendent )
    {
      Value = DirectUI::Element::GetValue(
                Descendent,
                (const struct DirectUI::PropertyInfo *(__stdcall *)())DirectUI::Element::PaddingProp,
                2,
                0);
      v43 = 0;
      right = DirectUI::Value::GetRect(Value)->right;
      v43 = 1;
      if ( Value )
        DirectUI::Value::Release(Value);
      v43 = -1;
    }
    (*(void (__thiscall **)(DirectUI::Element *, int *))(*(_DWORD *)v5 + 192))(v5, &v37);
    Root = DirectUI::Element::GetRoot(v5);
    v12 = element_cast<DirectUI::HWNDElement>(Root);
    v39 = 146;
    v13 = (int *)v12;
    v14 = DirectUI::Element::GetRoot(v5);
    v15 = element_cast<DirectUI::HWNDElement>(v14);
    (*(void (__thiscall **)(int))(*(_DWORD *)v15 + 180))(v15);
    SHLogicalToPhysicalDPI(0, v27, v31);
    v16 = *v13;
    v40 = 24;
    (*(void (__thiscall **)(int *))(v16 + 180))(v13);
    SHLogicalToPhysicalDPI(0, v28, v32);
    v17 = v37 + v39 + v40 - right;
    v38 = 0;
    v5 = this;
    v43 = 2;
    v18 = DirectUI::Element::GetExtent(this, &v38)->cx >= v17;
    v19 = StrToID(L"BannerBackground");
    v20 = DirectUI::Element::FindDescendent(this, v19);
    if ( v20 )
      DirectUI::Element::SetVisible(v20, v18);
    v43 = 3;
    if ( v38 )
      DirectUI::Value::Release(v38);
    v43 = -1;
    v6 = v42;
  }
  else
  {
    v21 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::ScaleFactorProp();
    if ( DirectUI::PropNotify::IsEqual(v21, (int)v27, (const struct DirectUI::PropertyInfo *)v31) )
    {
      v42 = 0;
      v41 = v5;
      DirectUI::Element::StartDefer(v5, (unsigned int *)&v42);
      v43 = 4;
      Microsoft::Windows::FileExplorer::Banners::BannerV1::UpdateImages(v5);
      v22 = StrToID(L"BannerDescription");
      v23 = DirectUI::Element::FindDescendent(v5, v22);
      if ( v23 )
      {
        v25 = (void *)Microsoft::Windows::FileExplorer::Banners::BannerV1::SetBodyTextHeight(v5, v23, v24);
        if ( (int)v25 < 0 )
          wil::details::in1diag3::_Log_Hr(
            (wil::details::in1diag3 *)"shell\\shell32\\banners\\bannerv1.cpp",
            v25,
            v29,
            v33,
            v34);
      }
      v43 = 5;
      if ( v42 )
      {
        DirectUI::Element::EndDefer(v41, (unsigned int)v42);
        v42 = 0;
      }
      v43 = -1;
    }
  }
  DirectUI::Button::OnPropertyChanged(v5, v6, a3, a4, a5);
}
