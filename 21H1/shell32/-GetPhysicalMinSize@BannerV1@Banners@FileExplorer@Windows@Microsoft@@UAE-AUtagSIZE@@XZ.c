/*
 * XREFs of ?GetPhysicalMinSize@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UAE?AUtagSIZE@@XZ @ 0x698D9F20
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

_DWORD *__thiscall Microsoft::Windows::FileExplorer::Banners::BannerV1::GetPhysicalMinSize(
        Microsoft::Windows::FileExplorer::Banners::BannerV1 *this,
        _DWORD *a2)
{
  LONG Int; // edi
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // eax
  DirectUI::Value *Value; // esi
  unsigned __int16 v7; // ax
  DirectUI::Element *v8; // eax
  DirectUI::Value *v9; // esi
  struct DirectUI::Element *Root; // eax
  int v11; // eax
  struct DirectUI::Element *v12; // eax
  int v13; // eax
  _DWORD *result; // eax
  int *v15; // [esp+0h] [ebp-2Ch]
  int *v16; // [esp+4h] [ebp-28h]
  LONG v17; // [esp+14h] [ebp-18h]

  Int = 0;
  v17 = 0;
  v4 = StrToID(L"BannerTitle");
  Descendent = DirectUI::Element::FindDescendent(this, v4);
  if ( Descendent )
  {
    Value = DirectUI::Element::GetValue(
              Descendent,
              (const struct DirectUI::PropertyInfo *(__stdcall *)())DirectUI::Element::WidthProp,
              2,
              0);
    Int = DirectUI::Value::GetInt(Value);
    v17 = Int;
    if ( Value )
      DirectUI::Value::Release(Value);
  }
  if ( *((_BYTE *)this + 160) )
  {
    v7 = StrToID(L"BannerLogo");
    v8 = DirectUI::Element::FindDescendent(this, v7);
    if ( v8 )
    {
      v9 = DirectUI::Element::GetValue(
             v8,
             (const struct DirectUI::PropertyInfo *(__stdcall *)())DirectUI::Element::PaddingProp,
             2,
             0);
      v17 = DirectUI::Value::GetRect(v9)->left + Int;
      if ( v9 )
        DirectUI::Value::Release(v9);
    }
    Root = DirectUI::Element::GetRoot(this);
    v11 = element_cast<DirectUI::HWNDElement>(Root);
    (*(void (__thiscall **)(int))(*(_DWORD *)v11 + 180))(v11);
    SHLogicalToPhysicalDPI(0, v15, v16);
    Int = v17 + 58;
  }
  *a2 = Int;
  v12 = DirectUI::Element::GetRoot(this);
  v13 = element_cast<DirectUI::HWNDElement>(v12);
  (*(void (__thiscall **)(int))(*(_DWORD *)v13 + 180))(v13);
  SHLogicalToPhysicalDPI(0, v15, v16);
  result = a2;
  a2[1] = 132;
  return result;
}
