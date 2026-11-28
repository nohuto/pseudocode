/*
 * XREFs of ?AddHandlerToNewGroup@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandler@@PEAGW4tag_GROUPIDS@@@Z @ 0x18016A3F0
 * Callers:
 *     ?_PopulateUIForDeviceStage@CAutoplayDialog@@AEAAJPEAUIAutoplayDeviceHandler@@@Z @ 0x180174974 (-_PopulateUIForDeviceStage@CAutoplayDialog@@AEAAJPEAUIAutoplayDeviceHandler@@@Z.c)
 *     ?_PopulateUIFromNewHandlerList@CAutoplayDialog@@AEAAJPEAUIAutoplayHandlerList@@@Z @ 0x180174F68 (-_PopulateUIFromNewHandlerList@CAutoplayDialog@@AEAAJPEAUIAutoplayHandlerList@@@Z.c)
 * Callees:
 *     ?AddHandler@CAutoPlayHandlerChooser@@IEAAJPEAVElement@DirectUI@@PEAUIAutoplayHandler@@W4tag_GROUPIDS@@@Z @ 0x18016A060 (-AddHandler@CAutoPlayHandlerChooser@@IEAAJPEAVElement@DirectUI@@PEAUIAutoplayHandler@@W4tag_GROU.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::AddHandlerToNewGroup(
        __int64 a1,
        __int64 a2,
        const unsigned __int16 *a3,
        int a4)
{
  __int64 v4; // r15
  int v8; // edi
  unsigned __int16 v9; // ax
  DirectUI::Element *Descendent; // r14
  unsigned __int16 v11; // ax
  struct DirectUI::Element *v12; // rax
  DirectUI::Element *v13; // rbx
  int v14; // eax
  int v15; // eax

  v4 = a4;
  v8 = 0;
  v9 = StrToID(off_18048EA90[a4]);
  Descendent = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(a1 + 232), v9);
  v11 = StrToID(off_18048EAC0[v4]);
  v12 = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(a1 + 232), v11);
  v13 = v12;
  if ( Descendent )
  {
    if ( v12 )
    {
      if ( !a3
        || (v8 = DirectUI::Element::SetContentString(Descendent, a3), v8 >= 0)
        && (DirectUI::Element::SetLayoutPos(Descendent, 1), *(_DWORD *)(a1 + 324) = 1, v8 = v14, v14 >= 0) )
      {
        DirectUI::Element::SetLayoutPos(v13, 1);
        v8 = v15;
        if ( v15 >= 0 )
          return (unsigned int)CAutoPlayHandlerChooser::AddHandler((CAutoPlayHandlerChooser *)a1, v13, a2, v4);
      }
    }
  }
  return (unsigned int)v8;
}
