/*
 * XREFs of ?SetStatus@CCollapsibleDeviceList@@QAEJPBG0_N@Z @ 0x10406A77
 * Callers:
 *     ?SetProjectionDeviceStatus@DevicesUI@@AAEJPBG_N1I@Z @ 0x10402B78 (-SetProjectionDeviceStatus@DevicesUI@@AAEJPBG_N1I@Z.c)
 *     ?_HandleProjectConnectionChanged@DevicesUI@@AAEXXZ @ 0x104034CE (-_HandleProjectConnectionChanged@DevicesUI@@AAEXXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?FindTile@CCollapsibleDeviceList@@QAEJPBGPAPAVElement@DirectUI@@@Z @ 0x104065CE (-FindTile@CCollapsibleDeviceList@@QAEJPBGPAPAVElement@DirectUI@@@Z.c)
 */

int __userpurge CCollapsibleDeviceList::SetStatus@<eax>(
        CCollapsibleDeviceList *this@<ecx>,
        struct DirectUI::Element *a2@<edi>,
        unsigned __int16 *a3,
        const unsigned __int16 *a4,
        int a5)
{
  int result; // eax
  int v6; // [esp+0h] [ebp-8h] BYREF
  struct DirectUI::Element *v7; // [esp+4h] [ebp-4h] BYREF

  result = CCollapsibleDeviceList::FindTile(this, a2, a3, &v7);
  if ( result >= 0 )
  {
    result = (*(int (__thiscall **)(_DWORD, struct DirectUI::Element *, GUID *, int *))(*(_DWORD *)v7 + 100))(
               *(_DWORD *)(*(_DWORD *)v7 + 100),
               v7,
               &_GUID_412f42fd_8062_4c98_9e11_71714464587c,
               &v6);
    if ( result >= 0 )
      return (*(int (__thiscall **)(_DWORD, int, const unsigned __int16 *, int))(*(_DWORD *)v6 + 8))(
               *(_DWORD *)(*(_DWORD *)v6 + 8),
               v6,
               a4,
               a5);
  }
  return result;
}
