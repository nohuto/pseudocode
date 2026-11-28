/*
 * XREFs of ??0EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18011C630
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

Microsoft::Diagnostics::ScenarioDef::EscalationProperties *__fastcall Microsoft::Diagnostics::ScenarioDef::EscalationProperties::EscalationProperties(
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties *this)
{
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *result; // rax

  *((_QWORD *)this + 3) = 7LL;
  *((_QWORD *)this + 2) = 0LL;
  *(_WORD *)this = 0;
  *((_QWORD *)this + 4) = 0LL;
  *((_BYTE *)this + 44) = 0;
  result = this;
  *((_DWORD *)this + 10) = 10000;
  return result;
}
