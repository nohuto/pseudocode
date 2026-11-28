/*
 * XREFs of sub_180033560 @ 0x180033560
 * Callers:
 *     <none>
 * Callees:
 *     sub_180033740 @ 0x180033740 (sub_180033740.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180033560(__int64 a1)
{
  IPropertyBag *v2; // rcx
  HRESULT v3; // eax
  BOOL v4; // ecx
  HRESULT BOOL; // eax
  __int64 v6; // rdx
  BOOL v7; // ecx
  IUnknown *v8; // rcx
  HRESULT v9; // eax
  BOOL v10; // ecx
  IPropertyBag *v11; // rcx
  HRESULT v13; // eax
  BOOL v14; // ecx
  BOOL v15[2]; // [rsp+20h] [rbp-20h] BYREF
  BOOL value; // [rsp+28h] [rbp-18h] BYREF

  if ( !*(_DWORD *)(a1 + 44) )
  {
    v2 = *(IPropertyBag **)(a1 + 24);
    if ( v2 )
    {
      *(_DWORD *)(a1 + 44) = 1;
      v3 = PSPropertyBag_ReadBOOL(v2, L"InExplorerBrowser", &value);
      v4 = value;
      if ( v3 < 0 )
        v4 = 0;
      value = v4;
      *(_DWORD *)(a1 + 40) = v4;
      if ( *(_QWORD *)(a1 + 80) )
      {
        BOOL = PSPropertyBag_ReadBOOL(*(IPropertyBag **)(a1 + 24), L"ExpandInitialNav", v15);
        v7 = v15[0];
        if ( BOOL < 0 )
          v7 = 0;
        v15[0] = v7;
        LOBYTE(v6) = v7;
        sub_180033740(*(_QWORD *)(a1 + 80), v6);
      }
    }
  }
  if ( *(_QWORD *)(a1 + 32) )
  {
    v8 = *(IUnknown **)(a1 - 8);
    if ( v8 && IUnknown_QueryService(v8, &SID_SCommDlgBrowser, &stru_180621C40, (void **)v15) >= 0 )
    {
      v13 = PSPropertyBag_ReadBOOL(*(IPropertyBag **)(a1 + 32), L"NavPane_CFD_FirstRun", &value);
      v14 = value;
      if ( v13 < 0 )
        v14 = 1;
      value = v14;
      PSPropertyBag_WriteBOOL(*(IPropertyBag **)(a1 + 32), L"NavPane_CFD_FirstRun", 0);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v15 + 16LL))(*(_QWORD *)v15);
    }
    else
    {
      v9 = PSPropertyBag_ReadBOOL(*(IPropertyBag **)(a1 + 32), L"NavPane_FirstRun", &value);
      v10 = value;
      if ( v9 < 0 )
        v10 = 1;
      value = v10;
      PSPropertyBag_WriteBOOL(*(IPropertyBag **)(a1 + 32), L"NavPane_FirstRun", 0);
    }
    if ( value )
    {
      v11 = *(IPropertyBag **)(a1 + 32);
      *(_DWORD *)(a1 + 40) = 1;
      PSPropertyBag_WriteBOOL(v11, L"NavPane_ShowLibraryPane", 1);
    }
  }
  DirectUI::Element::AddListener(
    (DirectUI::Element *)(a1 - 224),
    (struct DirectUI::IElementListener *)((a1 + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)(a1 - 224) >> 64)));
  return 0LL;
}
