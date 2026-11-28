/*
 * XREFs of ?AddHandler@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandler@@W4tag_GROUPIDS@@H@Z @ 0x180168200
 * Callers:
 *     ?_OnInterfaceArrival@CAutoplayDialog@@AEAA_JPEBG@Z @ 0x180172374 (-_OnInterfaceArrival@CAutoplayDialog@@AEAA_JPEBG@Z.c)
 * Callees:
 *     ?AddHandler@CAutoPlayHandlerChooser@@IEAAJPEAVElement@DirectUI@@PEAUIAutoplayHandler@@W4tag_GROUPIDS@@@Z @ 0x180168100 (-AddHandler@CAutoPlayHandlerChooser@@IEAAJPEAVElement@DirectUI@@PEAUIAutoplayHandler@@W4tag_GROU.c)
 *     ?_CalculateAndSetScrollViewerHeight@CAutoPlayHandlerChooser@@AEAAJH@Z @ 0x18016B578 (-_CalculateAndSetScrollViewerHeight@CAutoPlayHandlerChooser@@AEAAJH@Z.c)
 *     ?_RemoveAndGetHandler@CAutoPlayHandlerChooser@@AEAAJPEAUIAutoplayHandler@@PEAPEAVAutoPlayTile@@@Z @ 0x18016C6D0 (-_RemoveAndGetHandler@CAutoPlayHandlerChooser@@AEAAJPEAUIAutoplayHandler@@PEAPEAVAutoPlayTile@@@.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::AddHandler(
        DirectUI::Element **a1,
        struct IAutoplayHandler *a2,
        int a3,
        int a4)
{
  int v8; // ebx
  unsigned __int16 v9; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v11; // rsi
  int v12; // eax
  int v13; // edx
  struct AutoPlayTile *v16; // [rsp+40h] [rbp+8h] BYREF

  v8 = -2147024809;
  v9 = StrToID(off_18048C9C0[a3]);
  Descendent = DirectUI::Element::FindDescendent(a1[29], v9);
  v11 = Descendent;
  if ( Descendent )
  {
    DirectUI::Element::SetLayoutPos(Descendent, 1);
    v8 = v12;
    if ( v12 >= 0 )
    {
      if ( !a4 )
        return (unsigned int)CAutoPlayHandlerChooser::AddHandler((CAutoPlayHandlerChooser *)a1, v11, (__int64)a2, a3);
      v8 = CAutoPlayHandlerChooser::_RemoveAndGetHandler((CAutoPlayHandlerChooser *)a1, a2, &v16);
      if ( v8 >= 0 )
      {
        v8 = DirectUI::Element::Add(v11, v16);
        if ( v8 >= 0 )
          return (unsigned int)CAutoPlayHandlerChooser::_CalculateAndSetScrollViewerHeight(
                                 (CAutoPlayHandlerChooser *)a1,
                                 v13);
      }
    }
  }
  return (unsigned int)v8;
}
