/*
 * XREFs of ?FindTile@CCollapsibleDeviceList@@QAEJPBGPAPAVElement@DirectUI@@@Z @ 0x104065CE
 * Callers:
 *     ?RemoveTile@CCollapsibleDeviceList@@QAEJPBG@Z @ 0x1040693D (-RemoveTile@CCollapsibleDeviceList@@QAEJPBG@Z.c)
 *     ?SetStatus@CCollapsibleDeviceList@@QAEJPBG0_N@Z @ 0x10406A77 (-SetStatus@CCollapsibleDeviceList@@QAEJPBG0_N@Z.c)
 *     ?ShowTile@CCollapsibleDeviceList@@QAEJPBG_N@Z @ 0x10406ACC (-ShowTile@CCollapsibleDeviceList@@QAEJPBG_N@Z.c)
 * Callees:
 *     CCollapsibleDeviceList::_ForEachTile__lambda_49fa9796314703a11fb5fd2749eb5fa8___ @ 0x10406434 (CCollapsibleDeviceList--_ForEachTile__lambda_49fa9796314703a11fb5fd2749eb5fa8___.c)
 */

int __userpurge CCollapsibleDeviceList::FindTile@<eax>(
        CCollapsibleDeviceList *this@<ecx>,
        struct DirectUI::Element *a2@<edi>,
        const unsigned __int16 *a3,
        struct DirectUI::Element **a4)
{
  int v4; // ebx
  _DWORD v6[4]; // [esp+4h] [ebp-18h] BYREF
  char v7; // [esp+14h] [ebp-8h] BYREF
  char v8; // [esp+1Bh] [ebp-1h] BYREF

  v6[0] = a3;
  v6[1] = &v7;
  v6[3] = &v8;
  v4 = 0;
  v8 = 0;
  *a4 = 0;
  v6[2] = a4;
  CCollapsibleDeviceList::_ForEachTile__lambda_49fa9796314703a11fb5fd2749eb5fa8___((int *)this, 0, a2, (int)v6);
  if ( !v8 )
    return -2147023728;
  return v4;
}
