/*
 * XREFs of ?_CompleteAction@CRemoveAppointmentOperation@@AAEJ_N@Z @ 0x101C60D0
 * Callers:
 *     ?ReportCanceled@CRemoveAppointmentOperation@@UAGJXZ @ 0x101C4C40 (-ReportCanceled@CRemoveAppointmentOperation@@UAGJXZ.c)
 *     ?ReportCompleted@CRemoveAppointmentOperation@@UAGJXZ @ 0x101C4CB0 (-ReportCompleted@CRemoveAppointmentOperation@@UAGJXZ.c)
 *     ?ReportError@CRemoveAppointmentOperation@@UAGJPAUHSTRING__@@@Z @ 0x101C4D10 (-ReportError@CRemoveAppointmentOperation@@UAGJPAUHSTRING__@@@Z.c)
 * Callees:
 *     ?CloseWindow@CHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@QAEJXZ @ 0x101C23FF (-CloseWindow@CHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@QAEJXZ.c)
 *     ?OriginateErrorWithResourceString@@YGXJPAUHINSTANCE__@@I@Z @ 0x101C432C (-OriginateErrorWithResourceString@@YGXJPAUHINSTANCE__@@I@Z.c)
 */

int __thiscall CRemoveAppointmentOperation::_CompleteAction(CRemoveAppointmentOperation *this, bool a2)
{
  int v2; // eax
  int v3; // esi
  HINSTANCE v5; // [esp+0h] [ebp-4h]
  unsigned int savedregs; // [esp+4h] [ebp+0h]

  v2 = *((_DWORD *)this + 8);
  if ( *(_DWORD *)(v2 + 112) == 2 )
  {
    *(_BYTE *)(**(_DWORD **)(v2 + 120) + 8) = a2;
    return Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl::CloseWindow(*((Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl **)this
                                                                                            + 8));
  }
  else
  {
    v3 = -2147418113;
    OriginateErrorWithResourceString(0, -2147418113, 0x2BC7u, v5, savedregs);
  }
  return v3;
}
