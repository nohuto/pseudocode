/*
 * XREFs of ?_AddTitleToPropArray@CPreviewTitleAreaWorkItem@@IAEJPAUIShellItem@@PAUIPropertyStore@@PAUIPropertyDescription@@@Z @ 0x69BEDC6A
 * Callers:
 *     ?_ExtractSelection@CPreviewTitleAreaWorkItem@@IAEXKPAUIShellItemArray@@@Z @ 0x69BEE18F (-_ExtractSelection@CPreviewTitleAreaWorkItem@@IAEXKPAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??8@YGHABU_tagpropertykey@@0@Z @ 0x698FC8F9 (--8@YGHABU_tagpropertykey@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_AddKeyAndValueToPropArray@CPreviewTitleAreaWorkItem@@IAEJABU_tagpropertykey@@ABUtagPROPVARIANT@@W4PROPDESC_VIEW_FLAGS@@@Z @ 0x69BED799 (-_AddKeyAndValueToPropArray@CPreviewTitleAreaWorkItem@@IAEJABU_tagpropertykey@@ABUtagPROPVARIANT.c)
 *     ?_AddToPropArray@CPreviewTitleAreaWorkItem@@IAEJPAUIPropertyStore@@PAUIPropertyDescription@@PAUIPropertyStoreCache@@@Z @ 0x69BEDD47 (-_AddToPropArray@CPreviewTitleAreaWorkItem@@IAEJPAUIPropertyStore@@PAUIPropertyDescription@@PAUI.c)
 */

int __thiscall CPreviewTitleAreaWorkItem::_AddTitleToPropArray(
        CPreviewTitleAreaWorkItem *this,
        struct IShellItem *a2,
        struct IPropertyStore *a3,
        struct IPropertyDescription *a4)
{
  int v4; // esi
  struct tagPROPVARIANT v6; // [esp+10h] [ebp-4Ch] BYREF
  __int64 v7; // [esp+20h] [ebp-3Ch]
  LPVOID v8; // [esp+28h] [ebp-34h]
  unsigned int v9; // [esp+2Ch] [ebp-30h]
  CPreviewTitleAreaWorkItem *v10; // [esp+34h] [ebp-28h]
  LPVOID pv; // [esp+38h] [ebp-24h] BYREF
  struct _tagpropertykey v12; // [esp+3Ch] [ebp-20h] BYREF
  enum PROPDESC_VIEW_FLAGS v13; // [esp+50h] [ebp-Ch] BYREF

  v13 = (enum PROPDESC_VIEW_FLAGS)a3;
  v10 = this;
  v4 = ((int (__thiscall *)(HRESULT (__stdcall *)(IPropertyDescription *, PROPERTYKEY *), struct IPropertyDescription *, struct _tagpropertykey *))a4->lpVtbl->GetPropertyKey)(
         a4->lpVtbl->GetPropertyKey,
         a4,
         &v12);
  if ( v4 >= 0 )
  {
    if ( operator==(&PKEY_ItemNameDisplay, &v12) )
    {
      v4 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, SIGDN, LPWSTR *), struct IShellItem *, _DWORD, LPVOID *))a2->lpVtbl->GetDisplayName)(
             a2->lpVtbl->GetDisplayName,
             a2,
             0,
             &pv);
      if ( v4 >= 0 )
      {
        ((void (__thiscall *)(HRESULT (__stdcall *)(IPropertyDescription *, PROPDESC_VIEW_FLAGS *), struct IPropertyDescription *, enum PROPDESC_VIEW_FLAGS *))a4->lpVtbl->GetViewFlags)(
          a4->lpVtbl->GetViewFlags,
          a4,
          &v13);
        LOWORD(v7) = 31;
        v8 = pv;
        *(_QWORD *)&v6.vt = v7;
        v6.hVal.QuadPart = __PAIR64__(v9, (unsigned int)pv);
        v4 = CPreviewTitleAreaWorkItem::_AddKeyAndValueToPropArray(v10, &v12, &v6, v13);
        CoTaskMemFree(pv);
      }
    }
    else
    {
      return CPreviewTitleAreaWorkItem::_AddToPropArray(v10, (struct IPropertyStore *)v13, a4, 0);
    }
  }
  return v4;
}
