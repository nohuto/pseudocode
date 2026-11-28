/*
 * XREFs of ?AddHandler@CAutoPlayHandlerChooser@@IAEJPAVElement@DirectUI@@PAUIAutoplayHandler@@W4tag_GROUPIDS@@@Z @ 0x101CA4F2
 * Callers:
 *     ?AddHandler@CAutoPlayHandlerChooser@@MAEJPAUIAutoplayHandler@@W4tag_GROUPIDS@@H@Z @ 0x101CA5A0 (-AddHandler@CAutoPlayHandlerChooser@@MAEJPAUIAutoplayHandler@@W4tag_GROUPIDS@@H@Z.c)
 *     ?AddHandlerGroup@CAutoPlayHandlerChooser@@MAEJPAUIAutoplayHandlerList@@PAGW4tag_GROUPIDS@@@Z @ 0x101CA640 (-AddHandlerGroup@CAutoPlayHandlerChooser@@MAEJPAUIAutoplayHandlerList@@PAGW4tag_GROUPIDS@@@Z.c)
 *     ?AddHandlerToNewGroup@CAutoPlayHandlerChooser@@MAEJPAUIAutoplayHandler@@PAGW4tag_GROUPIDS@@@Z @ 0x101CA780 (-AddHandlerToNewGroup@CAutoPlayHandlerChooser@@MAEJPAUIAutoplayHandler@@PAGW4tag_GROUPIDS@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?CreateAndInit@AutoPlayTile@@SGJABVCDUIResourceManager@@PAVElement@DirectUI@@PAUIAutoplayHandler@@PBGW4tag_GROUPIDS@@PAPAV34@@Z @ 0x101CABB5 (-CreateAndInit@AutoPlayTile@@SGJABVCDUIResourceManager@@PAVElement@DirectUI@@PAUIAutoplayHandler.c)
 *     ?_CalculateAndSetScrollViewerHeight@CAutoPlayHandlerChooser@@AAEJH@Z @ 0x101CCC06 (-_CalculateAndSetScrollViewerHeight@CAutoPlayHandlerChooser@@AAEJH@Z.c)
 */

int __thiscall CAutoPlayHandlerChooser::AddHandler(
        CAutoPlayHandlerChooser *this,
        DirectUI::Element *a2,
        int a3,
        int a4)
{
  int v5; // edi
  int v6; // eax
  DirectUI::Element *v7; // esi
  int v8; // ecx
  LPVOID pv; // [esp+Ch] [ebp-8h] BYREF
  struct DirectUI::Element *v11; // [esp+10h] [ebp-4h] BYREF

  v5 = (*(int (__thiscall **)(_DWORD, int, LPVOID *))(*(_DWORD *)a3 + 16))(*(_DWORD *)(*(_DWORD *)a3 + 16), a3, &pv);
  if ( v5 >= 0 && !(*(int (__thiscall **)(CAutoPlayHandlerChooser *, LPVOID))(*(_DWORD *)this + 64))(this, pv) )
  {
    v11 = 0;
    v6 = AutoPlayTile::CreateAndInit(a3, *((_DWORD *)this + 53), a4, &v11);
    v7 = v11;
    v5 = v6;
    if ( v6 < 0
      || (v5 = DirectUI::Element::Add(a2, v11), v5 < 0)
      || (v5 = CAutoPlayHandlerChooser::_CalculateAndSetScrollViewerHeight(this, v8), v5 < 0) )
    {
      if ( v7 )
        DirectUI::Element::Destroy(v7, 1);
    }
  }
  CoTaskMemFree(pv);
  return v5;
}
