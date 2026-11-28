/*
 * XREFs of ?GetPhysicalMinSize@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@UAE?AUtagSIZE@@XZ @ 0x69D07900
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YGPAVHWNDElement@DirectUI@@PAVElement@1@@Z @ 0x698DA087 (--$element_cast@VHWNDElement@DirectUI@@@@YGPAVHWNDElement@DirectUI@@PAVElement@1@@Z.c)
 *     ?SHLogicalToPhysicalDPI@@YGXPAUHWND__@@PAH1@Z @ 0x6994C6E8 (-SHLogicalToPhysicalDPI@@YGXPAUHWND__@@PAH1@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

_DWORD *__thiscall Microsoft::Windows::FileExplorer::Banners::BannerKFM::GetPhysicalMinSize(
        Microsoft::Windows::FileExplorer::Banners::BannerKFM *this,
        _DWORD *a2)
{
  char *v2; // esi
  struct DirectUI::Value *cy; // ebx
  struct DirectUI::Value *v4; // edi
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // eax
  const struct tagSIZE *MinSize; // eax
  struct DirectUI::Element *Root; // eax
  void *v9; // eax
  struct DirectUI::Element *v10; // eax
  void *v11; // eax
  _DWORD *result; // eax
  int *v13; // [esp+0h] [ebp-40h]
  int *v14; // [esp+0h] [ebp-40h]
  int *v15; // [esp+4h] [ebp-3Ch]
  int *v16; // [esp+4h] [ebp-3Ch]
  struct DirectUI::Value *v18; // [esp+18h] [ebp-28h] BYREF
  _DWORD v19[5]; // [esp+1Ch] [ebp-24h] BYREF
  char v20; // [esp+30h] [ebp-10h] BYREF
  int v21; // [esp+3Ch] [ebp-4h]

  v2 = (char *)v19;
  cy = 0;
  v4 = 0;
  v19[0] = L"BannerGlyph";
  v19[1] = L"BannerDescription";
  v19[2] = L"BannerButton1";
  v19[3] = L"BannerButton2";
  v19[4] = L"eltCloseBannerButton";
  do
  {
    v5 = StrToID(*(_DWORD *)v2);
    Descendent = DirectUI::Element::FindDescendent(this, v5);
    if ( Descendent )
    {
      v18 = 0;
      v21 = 0;
      MinSize = DirectUI::Element::GetMinSize(Descendent, &v18);
      v4 = (struct DirectUI::Value *)((char *)v4 + MinSize->cx);
      if ( MinSize->cy > (int)cy )
        cy = (struct DirectUI::Value *)MinSize->cy;
      v21 = 1;
      if ( v18 )
        DirectUI::Value::Release(v18);
      v21 = -1;
    }
    v2 += 4;
  }
  while ( v2 != &v20 );
  v18 = v4;
  Root = DirectUI::Element::GetRoot(this);
  v9 = element_cast<DirectUI::HWNDElement>(Root);
  (*(void (__thiscall **)(void *))(*(_DWORD *)v9 + 180))(v9);
  SHLogicalToPhysicalDPI((int *)&v18, 0, v13, v15);
  *a2 = v18;
  v10 = DirectUI::Element::GetRoot(this);
  v11 = element_cast<DirectUI::HWNDElement>(v10);
  v18 = cy;
  (*(void (__thiscall **)(void *))(*(_DWORD *)v11 + 180))(v11);
  SHLogicalToPhysicalDPI((int *)&v18, 0, v14, v16);
  result = a2;
  a2[1] = v18;
  return result;
}
