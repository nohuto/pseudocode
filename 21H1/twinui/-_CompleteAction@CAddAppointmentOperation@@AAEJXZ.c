/*
 * XREFs of ?_CompleteAction@CAddAppointmentOperation@@AAEJXZ @ 0x101C608A
 * Callers:
 *     ?ReportCanceled@CReplaceAppointmentOperation@@UAGJXZ @ 0x101C4C20 (-ReportCanceled@CReplaceAppointmentOperation@@UAGJXZ.c)
 *     ?ReportCompleted@CReplaceAppointmentOperation@@UAGJPAUHSTRING__@@@Z @ 0x101C4C60 (-ReportCompleted@CReplaceAppointmentOperation@@UAGJPAUHSTRING__@@@Z.c)
 *     ?ReportError@CAddAppointmentOperation@@UAGJPAUHSTRING__@@@Z @ 0x101C4CD0 (-ReportError@CAddAppointmentOperation@@UAGJPAUHSTRING__@@@Z.c)
 *     ?ReportError@CReplaceAppointmentOperation@@UAGJPAUHSTRING__@@@Z @ 0x101C4D50 (-ReportError@CReplaceAppointmentOperation@@UAGJPAUHSTRING__@@@Z.c)
 * Callees:
 *     ?CloseWindow@CHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@QAEJXZ @ 0x101C23FF (-CloseWindow@CHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@QAEJXZ.c)
 *     ?OriginateErrorWithResourceString@@YGXJPAUHINSTANCE__@@I@Z @ 0x101C432C (-OriginateErrorWithResourceString@@YGXJPAUHINSTANCE__@@I@Z.c)
 *     ?SetAddOperationResult@CAppointmentHostedWindowActivationInfo@@QAEJPBG@Z @ 0x101C530C (-SetAddOperationResult@CAppointmentHostedWindowActivationInfo@@QAEJPBG@Z.c)
 */

int __thiscall CAddAppointmentOperation::_CompleteAction(CAddAppointmentOperation *this)
{
  CAppointmentHostedWindowActivationInfo *v2; // esi
  unsigned __int16 *StringRawBuffer; // eax
  int v4; // esi
  HINSTANCE v6; // [esp+0h] [ebp-8h]
  unsigned int v7; // [esp+4h] [ebp-4h]

  v2 = (CAppointmentHostedWindowActivationInfo *)*((_DWORD *)this + 9);
  StringRawBuffer = (unsigned __int16 *)WindowsGetStringRawBuffer(*((HSTRING *)this + 10), 0);
  v4 = CAppointmentHostedWindowActivationInfo::SetAddOperationResult(v2, StringRawBuffer);
  if ( v4 == -2147418113 )
    OriginateErrorWithResourceString(0, -2147418113, 0x2BC7u, v6, v7);
  if ( v4 >= 0 )
    return Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl::CloseWindow(*((Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl **)this
                                                                                            + 9));
  return v4;
}
