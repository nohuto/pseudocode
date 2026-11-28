/*
 * XREFs of ?ClearRecentlyInstalledInList@CImmersiveOpenWithUI@@AAEXPAVAppItemList@@@Z @ 0x102843DD
 * Callers:
 *     ?ClearRecentlyInstalled@CImmersiveOpenWithUI@@AAEXXZ @ 0x10284388 (-ClearRecentlyInstalled@CImmersiveOpenWithUI@@AAEXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$As@UIAssocHandlerPromptCount@@@?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIAssocHandlerPromptCount@@@WRL@Microsoft@@@Details@12@@Z @ 0x101A0D9A (--$As@UIAssocHandlerPromptCount@@@-$ComPtr@UIAssocHandler@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$C.c)
 *     ?GetItem@?$CSimpleHashTable@PAVElement@DirectUI@@PAUElementData@CImmersiveOpenWithUI@@V?$CDefaultHashPolicy@PAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QBEJABQAVElement@DirectUI@@AAPAUElementData@CImmersiveOpenWithUI@@@Z @ 0x10285011 (-GetItem@-$CSimpleHashTable@PAVElement@DirectUI@@PAUElementData@CImmersiveOpenWithUI@@V-$CDefaul.c)
 *     ?IsStoreTile@CImmersiveOpenWithUI@@CG_NPAVElement@DirectUI@@@Z @ 0x10286176 (-IsStoreTile@CImmersiveOpenWithUI@@CG_NPAVElement@DirectUI@@@Z.c)
 */

void __userpurge CImmersiveOpenWithUI::ClearRecentlyInstalledInList(
        struct DirectUI::Element *a1@<ebx>,
        struct AppItemList *a2)
{
  int *Children; // eax
  int *v4; // edi
  int v5; // ecx
  unsigned int v6; // ebx
  _DWORD *v7; // eax
  _DWORD *v8; // ecx
  DirectUI::Value *v9; // ecx
  struct DirectUI::Element *v10; // [esp-4h] [ebp-1Ch]
  _DWORD *v11; // [esp+Ch] [ebp-Ch] BYREF
  DirectUI::Value *v12; // [esp+10h] [ebp-8h] BYREF
  int v13; // [esp+14h] [ebp-4h] BYREF

  v12 = 0;
  Children = (int *)DirectUI::Element::GetChildren(a2, &v12);
  v4 = Children;
  if ( Children )
  {
    v5 = *Children;
    v10 = a1;
    v6 = 0;
    if ( (*Children & 0xFFFFFFF) != 0 )
    {
      v7 = Children + 1;
      do
      {
        if ( ((unsigned int)&_ImageBase & v5) != 0 )
          v8 = (_DWORD *)*v7;
        else
          v8 = v7;
        v13 = v8[v6];
        if ( !CImmersiveOpenWithUI::IsStoreTile(v10)
          && (int)CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
                    &v13,
                    &v11) >= 0 )
        {
          v13 = 0;
          if ( Microsoft::WRL::ComPtr<IAssocHandler>::As<IAssocHandlerPromptCount>(v11, &v13) >= 0 )
            (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v13 + 12))(
              *(_DWORD *)(*(_DWORD *)v13 + 12),
              v13,
              0);
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
        }
        v5 = *v4;
        ++v6;
        v7 = v4 + 1;
      }
      while ( v6 < (*v4 & 0xFFFFFFFu) );
    }
  }
  v9 = v12;
  if ( v12 )
  {
    v12 = 0;
    DirectUI::Value::Release(v9);
  }
}
