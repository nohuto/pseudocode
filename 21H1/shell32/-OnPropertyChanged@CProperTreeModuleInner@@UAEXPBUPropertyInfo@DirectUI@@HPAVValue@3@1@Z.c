/*
 * XREFs of ?OnPropertyChanged@CProperTreeModuleInner@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z @ 0x698B9940
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SG_NPBUPropertyInfo@2@H0@Z @ 0x698B9F6B (-IsEqual@PropNotify@DirectUI@@SG_NPBUPropertyInfo@2@H0@Z.c)
 *     ?SHPhysicalToLogicalDPI@@YGXPAUHWND__@@PAH1@Z @ 0x6994C8DF (-SHPhysicalToLogicalDPI@@YGXPAUHWND__@@PAH1@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CProperTreeModuleInner::OnPropertyChanged(
        CProperTreeModuleInner *this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  struct DirectUI::Value *v5; // edi
  const struct DirectUI::PropertyInfo *v7; // eax
  IPropertyBag *v8; // eax
  const struct tagSIZE *Extent; // eax
  DirectUI::HWNDHost *v10; // ecx
  const struct tagSIZE *v11; // edi
  IPropertyBag *v12; // eax
  IPropertyBag *v13; // ecx
  INT v14; // [esp-4h] [ebp-28h]
  int v15; // [esp+0h] [ebp-24h]
  int *v16; // [esp+0h] [ebp-24h]
  const struct DirectUI::PropertyInfo *v17; // [esp+4h] [ebp-20h]
  int *v18; // [esp+4h] [ebp-20h]
  int cy; // [esp+14h] [ebp-10h]
  struct DirectUI::Value *v20; // [esp+18h] [ebp-Ch] BYREF
  INT value; // [esp+1Ch] [ebp-8h] BYREF

  v5 = a4;
  v7 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::ExtentProp();
  if ( DirectUI::PropNotify::IsEqual(v7, v15, v17) && *((_DWORD *)this + 41) )
  {
    if ( !*((_DWORD *)this + 46) || !*((_DWORD *)this + 39) )
      goto LABEL_5;
    value = -1;
    v8 = (IPropertyBag *)*((_DWORD *)this + 40);
    if ( v8 )
      PSPropertyBag_ReadInt(v8, L"NavPane_ExpandoPrevSize", &value);
    Extent = DirectUI::Element::GetExtent(this, &v20);
    v10 = (DirectUI::HWNDHost *)*((_DWORD *)this + 47);
    v11 = Extent;
    if ( v10 )
      DirectUI::HWNDHost::GetHWND(v10);
    cy = v11->cy;
    SHPhysicalToLogicalDPI(0, v16, v18);
    DirectUI::Value::Release(v20);
    if ( value >= 0 && cy - value >= 46 )
    {
      v12 = (IPropertyBag *)*((_DWORD *)this + 39);
      if ( v12 )
        PSPropertyBag_WriteInt(v12, L"ProperTreeExpandoSizer_Size", value);
      goto LABEL_23;
    }
    v13 = (IPropertyBag *)*((_DWORD *)this + 39);
    if ( cy >= 174 )
    {
      if ( v13 )
      {
        if ( cy >= 242 )
          v14 = 120;
        else
          v14 = cy - 122;
        goto LABEL_22;
      }
    }
    else if ( v13 )
    {
      v14 = 0;
LABEL_22:
      PSPropertyBag_WriteInt(v13, L"ProperTreeExpandoSizer_Size", v14);
    }
LABEL_23:
    PSPropertyBag_WriteBOOL(*((IPropertyBag **)this + 39), L"ProperTreeExpandoSizer_MaxxedOut", 0);
    v5 = a4;
LABEL_5:
    *((_DWORD *)this + 41) = 0;
  }
  DirectUI::Element::OnPropertyChanged(this, a2, a3, v5, a5);
}
