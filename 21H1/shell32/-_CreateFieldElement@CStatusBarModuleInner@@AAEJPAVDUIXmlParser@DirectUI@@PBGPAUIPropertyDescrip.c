/*
 * XREFs of ?_CreateFieldElement@CStatusBarModuleInner@@AAEJPAVDUIXmlParser@DirectUI@@PBGPAUIPropertyDescription@@PAPAVElement@3@@Z @ 0x698C0348
 * Callers:
 *     ?_AppendStaticTextPropertyField@CStatusBarModuleInner@@AAEJPAVDUIXmlParser@DirectUI@@PAVElement@3@PAUIPropertyStoreCache@@PAUIPropertyDescription@@@Z @ 0x698C019B (-_AppendStaticTextPropertyField@CStatusBarModuleInner@@AAEJPAVDUIXmlParser@DirectUI@@PAVElement@.c)
 *     ?_AppendPropertyField@CStatusBarModuleInner@@AAEJPAVDUIXmlParser@DirectUI@@PAVElement@3@PAUIPropertyDescription@@PAUIPropertyValue@@@Z @ 0x698F6E32 (-_AppendPropertyField@CStatusBarModuleInner@@AAEJPAVDUIXmlParser@DirectUI@@PAVElement@3@PAUIProp.c)
 *     ?_AppendButtonField@CStatusBarModuleInner@@AAEJPAVDUIXmlParser@DirectUI@@PAVElement@3@PAUIPropertyStoreCache@@PAUIPropertyDescription@@@Z @ 0x69BF725A (-_AppendButtonField@CStatusBarModuleInner@@AAEJPAVDUIXmlParser@DirectUI@@PAVElement@3@PAUIProper.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_SetPropertyLabel@CStatusBarModuleInner@@AAEJPAVElement@DirectUI@@PAUIPropertyDescription@@@Z @ 0x698C03E7 (-_SetPropertyLabel@CStatusBarModuleInner@@AAEJPAVElement@DirectUI@@PAUIPropertyDescription@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CStatusBarModuleInner::_CreateFieldElement(
        CStatusBarModuleInner *this,
        struct DirectUI::DUIXmlParser *a2,
        const unsigned __int16 *a3,
        struct IPropertyDescription *a4,
        struct DirectUI::Element **a5)
{
  int v5; // esi
  HRESULT (__stdcall *GetCanonicalName)(IPropertyDescription *, LPWSTR *); // esi
  CStatusBarModuleInner *v7; // ecx
  struct DirectUI::Element *v9; // [esp+10h] [ebp-18h] BYREF
  LPVOID pv[4]; // [esp+14h] [ebp-14h] BYREF
  int v11; // [esp+24h] [ebp-4h]

  *a5 = 0;
  v5 = DirectUI::DUIXmlParser::CreateElement(a2, a3, 0, this, 0, &v9);
  if ( v5 >= 0 )
  {
    pv[0] = 0;
    v11 = 0;
    GetCanonicalName = a4->lpVtbl->GetCanonicalName;
    CoTaskMemFree(0);
    if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IPropertyDescription *, LPWSTR *), struct IPropertyDescription *, LPVOID *))GetCanonicalName)(
           GetCanonicalName,
           a4,
           pv) >= 0 )
      DirectUI::Element::SetID(v9, (const unsigned __int16 *)pv[0]);
    v5 = CStatusBarModuleInner::_SetPropertyLabel(v7, v9, a4);
    if ( v5 < 0 )
      DirectUI::Element::Destroy(v9, 1);
    else
      *a5 = v9;
    v11 = 1;
    CoTaskMemFree(pv[0]);
  }
  return v5;
}
