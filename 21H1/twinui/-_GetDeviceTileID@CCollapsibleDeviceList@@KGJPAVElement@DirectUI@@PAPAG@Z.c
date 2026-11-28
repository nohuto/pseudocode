/*
 * XREFs of ?_GetDeviceTileID@CCollapsibleDeviceList@@KGJPAVElement@DirectUI@@PAPAG@Z @ 0x10406E3F
 * Callers:
 *     _lambda_57f03db8de12795e8875c89362a5f55f_::operator() @ 0x10153A94 (_lambda_57f03db8de12795e8875c89362a5f55f_--operator().c)
 *     ?_MatchId@CCollapsibleDeviceList@@KG_NPBGPAVElement@DirectUI@@@Z @ 0x10407196 (-_MatchId@CCollapsibleDeviceList@@KG_NPBGPAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __fastcall CCollapsibleDeviceList::_GetDeviceTileID(int a1, _DWORD *a2)
{
  int result; // eax
  int v4; // [esp+8h] [ebp-4h] BYREF

  *a2 = 0;
  result = (*(int (__thiscall **)(_DWORD, int, GUID *, int *))(*(_DWORD *)a1 + 100))(
             *(_DWORD *)(*(_DWORD *)a1 + 100),
             a1,
             &_GUID_412f42fd_8062_4c98_9e11_71714464587c,
             &v4);
  if ( result >= 0 )
    return (*(int (__thiscall **)(_DWORD, int, _DWORD *))(*(_DWORD *)v4 + 4))(*(_DWORD *)(*(_DWORD *)v4 + 4), v4, a2);
  return result;
}
