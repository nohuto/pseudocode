/*
 * XREFs of ?ClearRecentlyInstalledInList@CImmersiveOpenWithUI@@AEAAXPEAVAppItemList@@@Z @ 0x18025E06C
 * Callers:
 *     ?ClearRecentlyInstalled@CImmersiveOpenWithUI@@AEAAXXZ @ 0x18025DFD0 (-ClearRecentlyInstalled@CImmersiveOpenWithUI@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180019598 (-Release@CValuePtr@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIAssocHandlerPromptCount@@@?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAssocHandlerPromptCount@@@WRL@Microsoft@@@Details@12@@Z @ 0x180131C94 (--$As@UIAssocHandlerPromptCount@@@-$ComPtr@UIAssocHandler@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 *     ?GetItem@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBQEAVElement@DirectUI@@AEAPEAUElementData@CImmersiveOpenWithUI@@@Z @ 0x18025EB10 (-GetItem@-$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V-$CDefa.c)
 *     ?IsStoreTile@CImmersiveOpenWithUI@@CA_NPEAVElement@DirectUI@@@Z @ 0x18025FB44 (-IsStoreTile@CImmersiveOpenWithUI@@CA_NPEAVElement@DirectUI@@@Z.c)
 */

void __fastcall CImmersiveOpenWithUI::ClearRecentlyInstalledInList(CImmersiveOpenWithUI *this, struct AppItemList *a2)
{
  _DWORD *Children; // rax
  _DWORD *v4; // rbx
  int v5; // edx
  __int64 v6; // rdi
  _DWORD *v7; // rcx
  _QWORD *v8; // [rsp+20h] [rbp-28h] BYREF
  struct DirectUI::Element *v9; // [rsp+60h] [rbp+18h] BYREF
  DirectUI::Value *v10; // [rsp+68h] [rbp+20h] BYREF

  v10 = 0LL;
  Children = (_DWORD *)DirectUI::Element::GetChildren(a2, &v10);
  v4 = Children;
  if ( Children )
  {
    v5 = *Children;
    v6 = 0LL;
    if ( (*Children & 0xFFFFFFF) != 0 )
    {
      do
      {
        if ( (v5 & 0x10000000) != 0 )
          v7 = (_DWORD *)*((_QWORD *)v4 + 1);
        else
          v7 = v4 + 2;
        v9 = *(struct DirectUI::Element **)&v7[2 * v6];
        if ( !CImmersiveOpenWithUI::IsStoreTile(v9)
          && (int)CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
                    (char *)this + 424,
                    &v9,
                    &v8) >= 0 )
        {
          v9 = 0LL;
          if ( (int)Microsoft::WRL::ComPtr<IAssocHandler>::As<IAssocHandlerPromptCount>(v8, (__int64 *)&v9) >= 0 )
            (*(void (__fastcall **)(struct DirectUI::Element *, _QWORD))(*(_QWORD *)v9 + 24LL))(v9, 0LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
        }
        v5 = *v4;
        v6 = (unsigned int)(v6 + 1);
      }
      while ( (unsigned int)v6 < (*v4 & 0xFFFFFFFu) );
    }
  }
  CValuePtr::Release(&v10);
}
