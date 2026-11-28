/*
 * XREFs of ?_CreateElementForItem@CAppListTileFactory@@AAEJPAUIShellItem@@PAUIPropertyStore@@W4TILE_STYLE@@PAPAVElement@DirectUI@@@Z @ 0x102B41D5
 * Callers:
 *     ?CreateElementForItem@CAppListTileFactory@@UAGJPAUIShellItem@@W4TILE_STYLE@@PAPAVElement@DirectUI@@@Z @ 0x102B3AB0 (-CreateElementForItem@CAppListTileFactory@@UAGJPAUIShellItem@@W4TILE_STYLE@@PAPAVElement@DirectU.c)
 *     ?PopulateElementWithItemTiles@CAppListTileFactory@@UAGJPAUIEnumShellItems@@W4TILE_STYLE@@PAVElement@DirectUI@@@Z @ 0x102B3DE0 (-PopulateElementWithItemTiles@CAppListTileFactory@@UAGJPAUIEnumShellItems@@W4TILE_STYLE@@PAVElem.c)
 *     ?_CreateElementForAppListItem@CAppListTileFactory@@AAEJPAUIAppListItem@@W4TILE_STYLE@@PAPAVElement@DirectUI@@@Z @ 0x102B40CA (-_CreateElementForAppListItem@CAppListTileFactory@@AAEJPAUIAppListItem@@W4TILE_STYLE@@PAPAVEleme.c)
 * Callees:
 *     ?CreateInstance@TaskScheduler@shell@@SGJABU_GUID@@KKPAPAV12@@Z @ 0x100D8037 (-CreateInstance@TaskScheduler@shell@@SGJABU_GUID@@KKPAPAV12@@Z.c)
 *     _TlsGetValue@4 @ 0x10127F1B (_TlsGetValue@4.c)
 *     ??$IsSubclassOf@VCAppListTileElement@@@@YGHPAVElement@DirectUI@@@Z @ 0x102B356D (--$IsSubclassOf@VCAppListTileElement@@@@YGHPAVElement@DirectUI@@@Z.c)
 *     ?_InitializeDUI@CAppListTileFactory@@AAEJW4TILE_STYLE@@@Z @ 0x102B42E9 (-_InitializeDUI@CAppListTileFactory@@AAEJW4TILE_STYLE@@@Z.c)
 *     ?InitializeElement@CAppListTileElement@@QAEJPAUIShellItem@@PAUIPropertyStore@@@Z @ 0x102B4B23 (-InitializeElement@CAppListTileElement@@QAEJPAUIShellItem@@PAUIPropertyStore@@@Z.c)
 *     ?SetTaskScheduler@CAppListTileElement@@QAEJPAUIShellTaskScheduler@@@Z @ 0x102B5726 (-SetTaskScheduler@CAppListTileElement@@QAEJPAUIShellTaskScheduler@@@Z.c)
 *     ?SetTileStyle@CAppListTileElement@@QAEJW4TILE_STYLE@@@Z @ 0x102B576C (-SetTileStyle@CAppListTileElement@@QAEJW4TILE_STYLE@@@Z.c)
 */

int __thiscall CAppListTileFactory::_CreateElementForItem(
        _DWORD *this,
        struct IShellItem *a2,
        struct IPropertyStore *a3,
        int a4,
        CAppListTileElement **a5)
{
  const struct _GUID *v6; // ecx
  int Instance; // esi
  _DWORD *v8; // ebx
  DirectUI::DUIXmlParser **Value; // eax
  DirectUI::DUIXmlParser *v10; // ecx
  CAppListTileElement *v11; // edi
  unsigned int v13; // [esp+0h] [ebp-14h]
  struct TaskScheduler **v14; // [esp+4h] [ebp-10h]
  unsigned int v15; // [esp+Ch] [ebp-8h] BYREF
  CAppListTileElement *v16; // [esp+10h] [ebp-4h] BYREF

  *a5 = 0;
  Instance = CAppListTileFactory::_InitializeDUI(this, a4);
  if ( Instance >= 0 )
  {
    v8 = this + 8;
    if ( !*v8 )
      Instance = shell::TaskScheduler::CreateInstance(v6, v8, v13, v14);
    if ( Instance >= 0 )
    {
      if ( dword_10439958 == -1 || (Value = (DirectUI::DUIXmlParser **)TlsGetValue(dword_10439958)) == 0 )
        v10 = 0;
      else
        v10 = *Value;
      Instance = DirectUI::DUIXmlParser::CreateElement(v10, L"AppListTile", 0, 0, &v15, &v16);
      if ( Instance >= 0 )
      {
        v11 = v16;
        if ( v16 )
        {
          if ( IsSubclassOf<CAppListTileElement>(v16) )
          {
            CAppListTileElement::SetTileStyle(v11, a4);
            Instance = CAppListTileElement::SetTaskScheduler(v11, *(struct IShellTaskScheduler **)(*v8 + 16));
            if ( Instance >= 0 )
            {
              Instance = CAppListTileElement::InitializeElement(v11, a2, a3);
              if ( Instance >= 0 )
              {
                DirectUI::Element::EndDefer(v16, v15);
                *a5 = v16;
                return Instance;
              }
            }
            v11 = v16;
LABEL_18:
            DirectUI::Element::Destroy(v11, 0);
            return Instance;
          }
          v11 = v16;
        }
        Instance = -2147467259;
        goto LABEL_18;
      }
    }
  }
  return Instance;
}
