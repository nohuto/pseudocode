/*
 * XREFs of ?_ExpandFolders@CProperTreeModuleInner@@AAEXH@Z @ 0x698F9D7A
 * Callers:
 *     ?_OnInputExpando@CProperTreeModuleInner@@AAEHPAUInputEvent@DirectUI@@@Z @ 0x69BEFE1D (-_OnInputExpando@CProperTreeModuleInner@@AAEHPAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_GetExpandoSize@CProperTreeModuleInner@@AAEJPAH@Z @ 0x698B6449 (-_GetExpandoSize@CProperTreeModuleInner@@AAEJPAH@Z.c)
 *     ?SHPhysicalToLogicalDPI@@YGXPAUHWND__@@PAH1@Z @ 0x6994C8DF (-SHPhysicalToLogicalDPI@@YGXPAUHWND__@@PAH1@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __userpurge CProperTreeModuleInner::_ExpandFolders(CProperTreeModuleInner *this@<ecx>, int *a2@<ebx>, int a3)
{
  IPropertyBag *v4; // eax
  const struct tagSIZE *Extent; // eax
  DirectUI::HWNDHost *v6; // ecx
  const struct tagSIZE *v7; // ebx
  IPropertyBag *v8; // eax
  IPropertyBag *v9; // ecx
  INT v10; // [esp-8h] [ebp-1Ch]
  int *v12; // [esp+0h] [ebp-14h]
  int cy; // [esp+4h] [ebp-10h]
  struct DirectUI::Value *v14; // [esp+8h] [ebp-Ch] BYREF
  INT value; // [esp+Ch] [ebp-8h] BYREF

  if ( *((_DWORD *)this + 46) && *((_DWORD *)this + 39) )
  {
    value = -1;
    v4 = (IPropertyBag *)*((_DWORD *)this + 40);
    if ( v4 )
      PSPropertyBag_ReadInt(v4, L"NavPane_ExpandoPrevSize", &value);
    if ( !a3 )
    {
      if ( *((_DWORD *)this + 40) )
      {
        CProperTreeModuleInner::_GetExpandoSize(this, &value);
        PSPropertyBag_WriteInt(*((IPropertyBag **)this + 40), L"NavPane_ExpandoPrevSize", value);
      }
      goto LABEL_23;
    }
    Extent = DirectUI::Element::GetExtent(this, &v14);
    v6 = (DirectUI::HWNDHost *)*((_DWORD *)this + 47);
    v7 = Extent;
    if ( v6 )
      DirectUI::HWNDHost::GetHWND(v6);
    cy = v7->cy;
    SHPhysicalToLogicalDPI(0, a2, v12);
    DirectUI::Value::Release(v14);
    if ( value >= 0 && cy - value >= 46 )
    {
      v8 = (IPropertyBag *)*((_DWORD *)this + 39);
      if ( v8 )
        PSPropertyBag_WriteInt(v8, L"ProperTreeExpandoSizer_Size", value);
      goto LABEL_23;
    }
    v9 = (IPropertyBag *)*((_DWORD *)this + 39);
    if ( cy >= 174 )
    {
      if ( !v9 )
        goto LABEL_23;
      if ( cy >= 242 )
        v10 = 120;
      else
        v10 = cy - 122;
    }
    else
    {
      if ( !v9 )
      {
LABEL_23:
        PSPropertyBag_WriteBOOL(*((IPropertyBag **)this + 39), L"ProperTreeExpandoSizer_MaxxedOut", a3 == 0);
        return;
      }
      v10 = 0;
    }
    PSPropertyBag_WriteInt(v9, L"ProperTreeExpandoSizer_Size", v10);
    goto LABEL_23;
  }
}
