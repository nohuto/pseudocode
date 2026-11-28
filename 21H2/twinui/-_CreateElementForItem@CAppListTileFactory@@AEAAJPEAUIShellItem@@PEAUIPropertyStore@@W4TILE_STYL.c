/*
 * XREFs of ?_CreateElementForItem@CAppListTileFactory@@AEAAJPEAUIShellItem@@PEAUIPropertyStore@@W4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z @ 0x18001E458
 * Callers:
 *     ?CreateElementForItem@CAppListTileFactory@@UEAAJPEAUIShellItem@@W4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z @ 0x180019A50 (-CreateElementForItem@CAppListTileFactory@@UEAAJPEAUIShellItem@@W4TILE_STYLE@@PEAPEAVElement@Dir.c)
 *     ?PopulateElementWithItemTiles@CAppListTileFactory@@UEAAJPEAUIEnumShellItems@@W4TILE_STYLE@@PEAVElement@DirectUI@@@Z @ 0x180297FA0 (-PopulateElementWithItemTiles@CAppListTileFactory@@UEAAJPEAUIEnumShellItems@@W4TILE_STYLE@@PEAVE.c)
 *     ?_CreateElementForAppListItem@CAppListTileFactory@@AEAAJPEAUIAppListItem@@W4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z @ 0x180298290 (-_CreateElementForAppListItem@CAppListTileFactory@@AEAAJPEAUIAppListItem@@W4TILE_STYLE@@PEAPEAVE.c)
 * Callees:
 *     ?InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z @ 0x18000A7CC (-InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z.c)
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x18000DE20 (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 *     ?SetTaskScheduler@CAppListTileElement@@QEAAJPEAUIShellTaskScheduler@@@Z @ 0x18001E59C (-SetTaskScheduler@CAppListTileElement@@QEAAJPEAUIShellTaskScheduler@@@Z.c)
 *     ?SetTileStyle@CAppListTileElement@@QEAAJW4TILE_STYLE@@@Z @ 0x18001E6C0 (-SetTileStyle@CAppListTileElement@@QEAAJW4TILE_STYLE@@@Z.c)
 *     ??$ElementCast@VCAppListTileElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCAppListTileElement@@@Z @ 0x18001E734 (--$ElementCast@VCAppListTileElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCAppListTileElement@@@Z.c)
 *     ?_InitializeDUI@CAppListTileFactory@@AEAAJW4TILE_STYLE@@@Z @ 0x18001E7A4 (-_InitializeDUI@CAppListTileFactory@@AEAAJW4TILE_STYLE@@@Z.c)
 *     ?CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@KKPEAPEAV12@@Z @ 0x1800B12F0 (-CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@KKPEAPEAV12@@Z.c)
 */

__int64 __fastcall CAppListTileFactory::_CreateElementForItem(
        __int64 a1,
        struct IShellItem *a2,
        struct IPropertyStore *a3,
        unsigned int a4,
        _QWORD *a5)
{
  _QWORD *v5; // r14
  unsigned int v10; // edx
  int Instance; // ebx
  unsigned int v12; // r8d
  DirectUI::DUIXmlParser *ParserForThread; // rax
  __int64 v14; // rdx
  CAppListTileElement *v15; // rsi
  struct DirectUI::Element *v17; // [rsp+30h] [rbp-28h] BYREF
  CAppListTileElement *v18; // [rsp+38h] [rbp-20h] BYREF

  v5 = a5;
  *a5 = 0LL;
  Instance = CAppListTileFactory::_InitializeDUI(a1, a4);
  if ( Instance >= 0 )
  {
    if ( !*(_QWORD *)(a1 + 48) )
      Instance = shell::TaskScheduler::CreateInstance(&GUID_NULL, v10, v12, (struct TaskScheduler **)(a1 + 48));
    if ( Instance >= 0 )
    {
      ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)g_DUIresmgrTileUIFactory);
      Instance = DirectUI::DUIXmlParser::CreateElement(
                   ParserForThread,
                   L"AppListTile",
                   0LL,
                   0LL,
                   (unsigned int *)&a5,
                   &v17);
      if ( Instance >= 0 )
      {
        Instance = ElementCast<CAppListTileElement>(v17, &v18);
        if ( Instance < 0
          || (v14 = a4,
              v15 = v18,
              CAppListTileElement::SetTileStyle(v18, v14),
              Instance = CAppListTileElement::SetTaskScheduler(
                           v15,
                           *(struct IShellTaskScheduler **)(*(_QWORD *)(a1 + 48) + 16LL)),
              Instance < 0)
          || (Instance = CAppListTileElement::InitializeElement((struct IDuiBehavior **)v15, a2, a3), Instance < 0) )
        {
          DirectUI::Element::Destroy(v17, 0);
        }
        else
        {
          DirectUI::Element::EndDefer(v17, (unsigned int)a5);
          *v5 = v17;
        }
      }
    }
  }
  return (unsigned int)Instance;
}
