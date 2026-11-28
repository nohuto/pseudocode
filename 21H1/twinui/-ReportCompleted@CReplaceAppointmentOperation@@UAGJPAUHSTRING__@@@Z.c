/*
 * XREFs of ?ReportCompleted@CReplaceAppointmentOperation@@UAGJPAUHSTRING__@@@Z @ 0x101C4C60
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@String@Internal@Windows@@QAEJABQAUHSTRING__@@@Z @ 0x100A619A (-Initialize@String@Internal@Windows@@QAEJABQAUHSTRING__@@@Z.c)
 *     ?OriginateErrorWithResourceString@@YGXJPAUHINSTANCE__@@I@Z @ 0x101C432C (-OriginateErrorWithResourceString@@YGXJPAUHINSTANCE__@@I@Z.c)
 *     ?_CompleteAction@CAddAppointmentOperation@@AAEJXZ @ 0x101C608A (-_CompleteAction@CAddAppointmentOperation@@AAEJXZ.c)
 */

HRESULT __stdcall CReplaceAppointmentOperation::ReportCompleted(HSTRING *this, HSTRING string)
{
  HRESULT v2; // esi
  HINSTANCE v4; // [esp+0h] [ebp-4h]
  unsigned int savedregs; // [esp+4h] [ebp+0h]

  if ( WindowsIsStringEmpty(string) )
  {
    v2 = -2147024809;
    OriginateErrorWithResourceString(0, -2147024809, 0x2BC8u, v4, savedregs);
  }
  else
  {
    v2 = Windows::Internal::String::Initialize(this + 10, &string);
    if ( v2 >= 0 )
      return CAddAppointmentOperation::_CompleteAction((CAddAppointmentOperation *)this);
  }
  return v2;
}
