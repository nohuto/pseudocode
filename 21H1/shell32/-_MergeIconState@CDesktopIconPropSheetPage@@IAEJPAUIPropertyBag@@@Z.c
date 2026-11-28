/*
 * XREFs of ?_MergeIconState@CDesktopIconPropSheetPage@@IAEJPAUIPropertyBag@@@Z @ 0x69C87D53
 * Callers:
 *     ?MergeState@CDesktopIconPropSheetPage@@QAEJPAUIPropertyBag@@@Z @ 0x69C87041 (-MergeState@CDesktopIconPropSheetPage@@QAEJPAUIPropertyBag@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHPropertyBag_WriteIcon@@YGJPAUIPropertyBag@@IPBGH@Z @ 0x69C875E1 (-SHPropertyBag_WriteIcon@@YGJPAUIPropertyBag@@IPBGH@Z.c)
 */

HRESULT __thiscall CDesktopIconPropSheetPage::_MergeIconState(CDesktopIconPropSheetPage *this, struct IPropertyBag *a2)
{
  HRESULT v2; // edi
  unsigned int *v3; // esi
  unsigned int i; // ebx
  struct IPropertyBag *v5; // ecx
  int v6; // edx
  _DWORD **v7; // ecx
  const unsigned __int16 *v9; // [esp+0h] [ebp-20h]
  int v10; // [esp+4h] [ebp-1Ch]
  IPropertyBag *propBag; // [esp+18h] [ebp-8h] BYREF

  v2 = 0;
  v3 = (unsigned int *)((char *)this + 1052);
  propBag = 0;
  for ( i = 0; i < 5; ++i )
  {
    v5 = (struct IPropertyBag *)(v3 - 130);
    if ( *v3 != *(v3 - 131) )
      goto LABEL_5;
    if ( StrCmpIW((PCWSTR)v3 - 260, (PCWSTR)v3 - 522) )
    {
      v5 = (struct IPropertyBag *)(v3 - 130);
LABEL_5:
      v2 = SHPropertyBag_WriteIcon(i, a2, v5, *v3, v9, v10);
      v6 = 1;
      propBag = (IPropertyBag *)1;
      goto LABEL_7;
    }
    v6 = (int)propBag;
LABEL_7:
    v3 += 262;
  }
  v7 = (_DWORD **)*((_DWORD *)this + 1);
  if ( v7 )
  {
    if ( v6 )
    {
      v2 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, IPropertyBag **))**v7)(
             **v7,
             v7,
             &_GUID_55272a00_42cb_11ce_8135_00aa004bb851,
             &propBag);
      if ( v2 >= 0 )
      {
        v2 = PSPropertyBag_WriteInt(propBag, L"Theme_CustomizeTheme", 0);
        ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IPropertyBag *))propBag->Release)(
          propBag->Release,
          propBag);
      }
    }
  }
  return v2;
}
