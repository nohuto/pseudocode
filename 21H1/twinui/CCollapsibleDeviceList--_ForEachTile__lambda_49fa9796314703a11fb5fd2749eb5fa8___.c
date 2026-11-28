/*
 * XREFs of CCollapsibleDeviceList::_ForEachTile__lambda_49fa9796314703a11fb5fd2749eb5fa8___ @ 0x10406434
 * Callers:
 *     ?FindTile@CCollapsibleDeviceList@@QAEJPBGPAPAVElement@DirectUI@@@Z @ 0x104065CE (-FindTile@CCollapsibleDeviceList@@QAEJPBGPAPAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?_MatchId@CCollapsibleDeviceList@@KG_NPBGPAVElement@DirectUI@@@Z @ 0x10407196 (-_MatchId@CCollapsibleDeviceList@@KG_NPBGPAVElement@DirectUI@@@Z.c)
 */

void __userpurge CCollapsibleDeviceList::_ForEachTile__lambda_49fa9796314703a11fb5fd2749eb5fa8___(
        int *a1@<ecx>,
        const unsigned __int16 *a2@<ebx>,
        struct DirectUI::Element *a3@<edi>,
        int a4)
{
  int v4; // ecx
  int *Children; // eax
  int *v6; // esi
  int v7; // ecx
  unsigned int v8; // edi
  _DWORD *v9; // eax
  DirectUI::Value *v10; // ecx
  const unsigned __int16 *v11; // [esp-8h] [ebp-14h]
  struct DirectUI::Element *v12; // [esp-4h] [ebp-10h]
  int v13; // [esp+4h] [ebp-8h]
  DirectUI::Value *v14; // [esp+8h] [ebp-4h] BYREF

  v4 = *a1;
  v14 = 0;
  Children = (int *)DirectUI::Element::GetChildren(v4, &v14);
  v6 = Children;
  if ( Children )
  {
    v7 = *Children;
    v12 = a3;
    v8 = 0;
    if ( (*Children & 0xFFFFFFF) != 0 )
    {
      v11 = a2;
      v9 = Children + 1;
      do
      {
        if ( ((unsigned int)&_ImageBase & v7) != 0 )
          v9 = (_DWORD *)*v9;
        v13 = v9[v8];
        if ( v13 && CCollapsibleDeviceList::_MatchId(v11, v12) )
        {
          **(_DWORD **)(a4 + 4) = v8;
          **(_DWORD **)(a4 + 8) = v13;
          **(_BYTE **)(a4 + 12) = 1;
        }
        if ( **(_BYTE **)(a4 + 12) )
          break;
        v7 = *v6;
        ++v8;
        v9 = v6 + 1;
      }
      while ( v8 < (*v6 & 0xFFFFFFFu) );
    }
  }
  v10 = v14;
  if ( v14 )
  {
    v14 = 0;
    DirectUI::Value::Release(v10);
  }
}
