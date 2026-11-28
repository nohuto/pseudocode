/*
 * XREFs of ?Update@CControlPanelFolder@@UAGJPAUIBindCtx@@PBU_ITEMID_CHILD@@PAPAU3@@Z @ 0x69BAA250
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z @ 0x6990425E (-SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z.c)
 *     ?GetObjectFromBindCtx@@YGJPAUIBindCtx@@PBGABU_GUID@@PAPAX@Z @ 0x699142BA (-GetObjectFromBindCtx@@YGJPAUIBindCtx@@PBGABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$_BindCtx_SetValue@H@@YGJPAUIBindCtx@@PBGH@Z @ 0x69B8270A (--$_BindCtx_SetValue@H@@YGJPAUIBindCtx@@PBGH@Z.c)
 */

int __userpurge CControlPanelFolder::Update@<eax>(
        const struct _GUID *a1@<esi>,
        CControlPanelFolder *this,
        struct IBindCtx *a3,
        void **a4,
        struct _ITEMID_CHILD **a5)
{
  HRESULT v5; // edi
  int v6; // ecx
  const struct _GUID *v8; // [esp+0h] [ebp-18h]
  unsigned __int16 *v9; // [esp+4h] [ebp-14h]
  PWSTR value; // [esp+Ch] [ebp-Ch] BYREF
  IPropertyBag *propBag; // [esp+10h] [ebp-8h] BYREF

  v9 = (unsigned __int16 *)a4;
  if ( a3 )
  {
    value = 0;
    if ( GetObjectFromBindCtx(
           (int)L"SHBindCtxPropertyBag",
           (int)a3,
           &_GUID_55272a00_42cb_11ce_8135_00aa004bb851,
           (void **)&propBag,
           v8,
           a4) >= 0 )
    {
      v5 = PSPropertyBag_ReadStrAlloc(propBag, L"ExplicitProgid", &value);
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IPropertyBag *))propBag->Release)(
        propBag->Release,
        propBag);
      if ( v5 >= 0 )
      {
        _BindCtx_SetValue<int>((int)a3, a1, v6);
        CoTaskMemFree(value);
      }
    }
  }
  return SHILCloneFirst(v9, (int *)a5);
}
