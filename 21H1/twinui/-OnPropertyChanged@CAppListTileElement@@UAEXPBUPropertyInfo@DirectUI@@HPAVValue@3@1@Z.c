/*
 * XREFs of ?OnPropertyChanged@CAppListTileElement@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z @ 0x102B5240
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SG_NPAUHINSTANCE__@@IGPAPBGPAG@Z @ 0x101AA0CC (-FindAndSize@ResourceString@Internal@Windows@@SG_NPAUHINSTANCE__@@IGPAPBGPAG@Z.c)
 *     ?IsEqual@PropNotify@DirectUI@@SG_NPBUPropertyInfo@2@H0@Z @ 0x101CB6A9 (-IsEqual@PropNotify@DirectUI@@SG_NPBUPropertyInfo@2@H0@Z.c)
 *     ?TriggerTap@DuiPVLTrigger@DirectUI@@QAEJPAVElement@2@IUtagPOINT@@PAK@Z @ 0x101CC48B (-TriggerTap@DuiPVLTrigger@DirectUI@@QAEJPAVElement@2@IUtagPOINT@@PAK@Z.c)
 *     ?SetEnabled@CRearrangeBehavior@@QAEX_N@Z @ 0x102AFEC1 (-SetEnabled@CRearrangeBehavior@@QAEX_N@Z.c)
 *     ?GetTileStyle@CAppListTileElement@@QAE?AW4TILE_STYLE@@XZ @ 0x102B4AF7 (-GetTileStyle@CAppListTileElement@@QAE-AW4TILE_STYLE@@XZ.c)
 */

void __thiscall CAppListTileElement::OnPropertyChanged(
        CAppListTileElement *this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  bool Bool; // al
  int v7; // ecx
  bool v8; // bl
  unsigned __int16 v9; // ax
  DirectUI::Element *Descendent; // eax
  HINSTANCE v11; // ecx
  const struct DirectUI::PropertyInfo *v12; // eax
  const struct DirectUI::PropertyInfo *v13; // eax
  bool v14; // al
  const struct DirectUI::PropertyInfo *v15; // eax
  int v16; // [esp-8h] [ebp-24h]
  int v17; // [esp+0h] [ebp-1Ch]
  const unsigned __int16 **v18; // [esp+0h] [ebp-1Ch]
  int v19; // [esp+0h] [ebp-1Ch]
  const struct DirectUI::PropertyInfo *v20; // [esp+4h] [ebp-18h]
  unsigned __int16 *v21; // [esp+4h] [ebp-18h]
  const struct DirectUI::PropertyInfo *v22; // [esp+4h] [ebp-18h]
  const unsigned __int16 *v23[3]; // [esp+8h] [ebp-14h] BYREF
  unsigned int v24; // [esp+14h] [ebp-8h] BYREF
  bool v25[4]; // [esp+18h] [ebp-4h] BYREF

  if ( DirectUI::PropNotify::IsEqual(a3, (int)a2, (const struct DirectUI::PropertyInfo *)&off_1000E268, v17, v20) )
  {
    Bool = DirectUI::Value::GetBool(a5);
    v7 = *((_DWORD *)this + 68);
    v8 = Bool;
    v25[0] = Bool;
    v16 = *(_DWORD *)v25;
    *(_BYTE *)(v7 + 216) = Bool;
    (*(void (__thiscall **)(_DWORD, _DWORD, int))(**((_DWORD **)this + 69) + 24))(
      *(_DWORD *)(**((_DWORD **)this + 69) + 24),
      *((_DWORD *)this + 69),
      v16);
    CRearrangeBehavior::SetEnabled(*((CRearrangeBehavior **)this + 70), v25[0]);
    v9 = StrToID(L"PinnedIcon");
    Descendent = DirectUI::Element::FindDescendent(this, v9);
    DirectUI::Element::SetLayoutPos(Descendent, !v8 ? -3 : 2);
    if ( v8 )
    {
      memset(v23, 0, sizeof(v23));
      if ( Windows::Internal::ResourceString::FindAndSize(
             0x11FAu,
             (HMODULE)&_ImageBase,
             v11,
             (const WCHAR **)&v24,
             v25,
             v18,
             v21)
        && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             v23,
             (unsigned __int16 *)v24,
             *(unsigned __int16 *)v25) >= 0 )
      {
        DirectUI::Element::SetAccItemStatus(this, v23[0]);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v23);
    }
    else
    {
      v12 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::AccItemStatusProp();
      DirectUI::Element::RemoveLocalValue(this, v12);
    }
  }
  else
  {
    v13 = (const struct DirectUI::PropertyInfo *)DirectUI::TouchButton::PressedProp();
    if ( DirectUI::PropNotify::IsEqual(a3, (int)a2, v13, (int)v18, (const struct DirectUI::PropertyInfo *)v21) )
    {
      if ( CAppListTileElement::GetTileStyle(this) != 4
        && CAppListTileElement::GetTileStyle(this) != 5
        && CAppListTileElement::GetTileStyle(this) != 7 )
      {
        *(_DWORD *)v25 = 0;
        v14 = DirectUI::Value::GetBool(a5);
        DirectUI::DuiPVLTrigger::TriggerTap((void **)v25, this, 5 - v14, 0LL, 0);
        CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(v25);
      }
    }
    else
    {
      v15 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::ExtentProp();
      if ( DirectUI::PropNotify::IsEqual(a3, (int)a2, v15, v19, v22) )
        *((_BYTE *)this + 301) = 0;
    }
  }
  DirectUI::TouchButton::OnPropertyChanged(this, a2, a3, a4, a5);
}
