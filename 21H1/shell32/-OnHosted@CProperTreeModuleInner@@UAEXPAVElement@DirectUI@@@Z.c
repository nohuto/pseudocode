/*
 * XREFs of ?OnHosted@CProperTreeModuleInner@@UAEXPAVElement@DirectUI@@@Z @ 0x698F8A00
 * Callers:
 *     <none>
 * Callees:
 *     ?SHPhysicalToLogicalDPI@@YGXPAUHWND__@@PAH1@Z @ 0x6994C8DF (-SHPhysicalToLogicalDPI@@YGXPAUHWND__@@PAH1@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __userpurge CProperTreeModuleInner::OnHosted(
        IPropertyBag **this@<ecx>,
        int *a2@<edi>,
        struct DirectUI::Element *a3)
{
  IPropertyBag *v4; // eax
  const struct tagSIZE *Extent; // eax
  DirectUI::HWNDHost *v6; // ecx
  const struct tagSIZE *v7; // edi
  IPropertyBag *v8; // eax
  IPropertyBag *v9; // ecx
  INT v11; // [esp-4h] [ebp-1Ch]
  int *v12; // [esp+0h] [ebp-18h]
  int cy; // [esp+8h] [ebp-10h]
  struct DirectUI::Value *v14; // [esp+Ch] [ebp-Ch] BYREF
  INT value; // [esp+10h] [ebp-8h] BYREF

  DirectUI::Element::OnHosted((DirectUI::Element *)this, a3);
  if ( this[41] )
  {
    if ( !this[46] || !this[39] )
      goto LABEL_21;
    value = -1;
    v4 = this[40];
    if ( v4 )
      PSPropertyBag_ReadInt(v4, L"NavPane_ExpandoPrevSize", &value);
    Extent = DirectUI::Element::GetExtent((DirectUI::Element *)this, &v14);
    v6 = (DirectUI::HWNDHost *)this[47];
    v7 = Extent;
    if ( v6 )
      DirectUI::HWNDHost::GetHWND(v6);
    cy = v7->cy;
    SHPhysicalToLogicalDPI(0, a2, v12);
    DirectUI::Value::Release(v14);
    if ( value >= 0 && cy - value >= 46 )
    {
      v8 = this[39];
      if ( v8 )
        PSPropertyBag_WriteInt(v8, L"ProperTreeExpandoSizer_Size", value);
      goto LABEL_20;
    }
    v9 = this[39];
    if ( cy >= 174 )
    {
      if ( v9 )
      {
        if ( cy >= 242 )
          v11 = 120;
        else
          v11 = cy - 122;
        goto LABEL_19;
      }
    }
    else if ( v9 )
    {
      v11 = 0;
LABEL_19:
      PSPropertyBag_WriteInt(v9, L"ProperTreeExpandoSizer_Size", v11);
    }
LABEL_20:
    PSPropertyBag_WriteBOOL(this[39], L"ProperTreeExpandoSizer_MaxxedOut", 0);
LABEL_21:
    this[41] = 0;
  }
}
