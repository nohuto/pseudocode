/*
 * XREFs of ?_CompleteAction@CReplaceAppointmentOperation@@AEAAJXZ @ 0x180164CBC
 * Callers:
 *     ?ReportCanceled@CAddAppointmentOperation@@UEAAJXZ @ 0x180163460 (-ReportCanceled@CAddAppointmentOperation@@UEAAJXZ.c)
 *     ?ReportCompleted@CReplaceAppointmentOperation@@UEAAJPEAUHSTRING__@@@Z @ 0x180163480 (-ReportCompleted@CReplaceAppointmentOperation@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?ReportError@CAddAppointmentOperation@@UEAAJPEAUHSTRING__@@@Z @ 0x180163500 (-ReportError@CAddAppointmentOperation@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?ReportError@CReplaceAppointmentOperation@@UEAAJPEAUHSTRING__@@@Z @ 0x1801635B0 (-ReportError@CReplaceAppointmentOperation@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?CloseWindow@CHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@QEAAJXZ @ 0x18015FCDC (-CloseWindow@CHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@QEAAJXZ.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x180162304 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?SetAddOperationResult@CAppointmentHostedWindowActivationInfo@@QEAAJPEBG@Z @ 0x180163D94 (-SetAddOperationResult@CAppointmentHostedWindowActivationInfo@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall CReplaceAppointmentOperation::_CompleteAction(CReplaceAppointmentOperation *this)
{
  CAppointmentHostedWindowActivationInfo *v1; // rbx
  const WCHAR *StringRawBuffer; // rax
  int v4; // ebx

  v1 = (CAppointmentHostedWindowActivationInfo *)*((_QWORD *)this + 9);
  StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)this + 10), 0LL);
  v4 = CAppointmentHostedWindowActivationInfo::SetAddOperationResult(v1, StringRawBuffer);
  if ( v4 == -2147418113 )
    OriginateErrorWithResourceString(0x8000FFFF, 0LL, 0x2BC7u);
  if ( v4 >= 0 )
    return (unsigned int)Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl::CloseWindow(*((Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl **)this + 9));
  return (unsigned int)v4;
}
