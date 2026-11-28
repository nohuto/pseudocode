/*
 * XREFs of ?CreateElement@CAppListTileFactory@@UAGJPBGPAUHINSTANCE__@@PAUHBITMAP__@@PAKW4TILE_STYLE@@PAPAVElement@DirectUI@@@Z @ 0x102B3930
 * Callers:
 *     <none>
 * Callees:
 *     _TlsGetValue@4 @ 0x10127F1B (_TlsGetValue@4.c)
 *     ??$IsSubclassOf@VCAppListTileElement@@@@YGHPAVElement@DirectUI@@@Z @ 0x102B356D (--$IsSubclassOf@VCAppListTileElement@@@@YGHPAVElement@DirectUI@@@Z.c)
 *     ?_InitializeDUI@CAppListTileFactory@@AAEJW4TILE_STYLE@@@Z @ 0x102B42E9 (-_InitializeDUI@CAppListTileFactory@@AAEJW4TILE_STYLE@@@Z.c)
 *     ?InitializeElement@CAppListTileElement@@QAEJPAUIShellItem@@PAUIPropertyStore@@@Z @ 0x102B4B23 (-InitializeElement@CAppListTileElement@@QAEJPAUIShellItem@@PAUIPropertyStore@@@Z.c)
 *     ?SetIcon@CAppListTileElement@@QAEJ_NPAUHBITMAP__@@PAK@Z @ 0x102B5691 (-SetIcon@CAppListTileElement@@QAEJ_NPAUHBITMAP__@@PAK@Z.c)
 *     ?SetTileStyle@CAppListTileElement@@QAEJW4TILE_STYLE@@@Z @ 0x102B576C (-SetTileStyle@CAppListTileElement@@QAEJW4TILE_STYLE@@@Z.c)
 *     ?DUI_SetDescendentElementText@@YGJPAVElement@DirectUI@@PBG1PAUHINSTANCE__@@@Z @ 0x103CCD32 (-DUI_SetDescendentElementText@@YGJPAVElement@DirectUI@@PBG1PAUHINSTANCE__@@@Z.c)
 *     ?DUI_SetElementStringProperty@@YGJPAVElement@DirectUI@@P6GPBUPropertyInfo@2@XZPBGPAUHINSTANCE__@@@Z @ 0x103CCE58 (-DUI_SetElementStringProperty@@YGJPAVElement@DirectUI@@P6GPBUPropertyInfo@2@XZPBGPAUHINSTANCE__@.c)
 */

int __userpurge CAppListTileFactory::CreateElement@<eax>(
        const unsigned __int16 *a1@<edi>,
        int a2,
        struct DirectUI::Element *a3,
        const struct DirectUI::PropertyInfo *(__stdcall *a4)(),
        HBITMAP a5,
        unsigned int *a6,
        int a7,
        CAppListTileElement **a8)
{
  int v8; // esi
  DirectUI::DUIXmlParser **Value; // eax
  DirectUI::DUIXmlParser *v10; // ecx
  CAppListTileElement *v11; // edi
  bool v12; // al
  const unsigned __int16 *v15; // [esp-4h] [ebp-10h]
  HINSTANCE v16; // [esp+0h] [ebp-Ch]
  HINSTANCE v17; // [esp+0h] [ebp-Ch]
  unsigned int v18; // [esp+4h] [ebp-8h] BYREF
  CAppListTileElement *v19; // [esp+8h] [ebp-4h] BYREF

  v8 = CAppListTileFactory::_InitializeDUI(a2 - 8, a7);
  if ( v8 >= 0 )
  {
    if ( dword_10439958 == -1 || (Value = (DirectUI::DUIXmlParser **)TlsGetValue(dword_10439958)) == 0 )
      v10 = 0;
    else
      v10 = *Value;
    v8 = DirectUI::DUIXmlParser::CreateElement(v10, L"AppListTile", 0, 0, &v18, &v19);
    if ( v8 >= 0 )
    {
      v11 = v19;
      if ( v19 )
      {
        if ( IsSubclassOf<CAppListTileElement>(v19) )
        {
          CAppListTileElement::SetTileStyle(v11, a7);
          v8 = CAppListTileElement::InitializeElement(v11, 0, 0);
          if ( v8 >= 0 )
          {
            v8 = DUI_SetDescendentElementText(a3, (const unsigned __int16 *)a4, a1, v16);
            if ( v8 >= 0 )
            {
              DUI_SetElementStringProperty(a3, a4, v15, v17);
              v12 = a7 == 6 || a7 == 7;
              v8 = CAppListTileElement::SetIcon(v11, v12, a5, a6);
              if ( v8 >= 0 )
              {
                DirectUI::Element::EndDefer(v19, v18);
                *a8 = v19;
                return v8;
              }
            }
          }
          v11 = v19;
LABEL_20:
          DirectUI::Element::Destroy(v11, 0);
          return v8;
        }
        v11 = v19;
      }
      v8 = -2147467259;
      goto LABEL_20;
    }
  }
  return v8;
}
