/*
 * XREFs of ?SetAddOperationResult@CAppointmentHostedWindowActivationInfo@@QAEJPBG@Z @ 0x101C530C
 * Callers:
 *     ?_CompleteAction@CAddAppointmentOperation@@AAEJXZ @ 0x101C608A (-_CompleteAction@CAddAppointmentOperation@@AAEJXZ.c)
 * Callees:
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QAEJABQAUHSTRING__@@@Z @ 0x100A5765 (-Set@HString@Wrappers@WRL@Microsoft@@QAEJABQAUHSTRING__@@@Z.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AAEJPBG@Z @ 0x100B57AE (-_InitializeHelper@String@Internal@Windows@@AAEJPBG@Z.c)
 */

int __thiscall CAppointmentHostedWindowActivationInfo::SetAddOperationResult(
        CAppointmentHostedWindowActivationInfo *this,
        unsigned __int16 *a2)
{
  int v3; // edi
  HSTRING v4; // esi
  HRESULT v5; // eax
  HSTRING string; // [esp+8h] [ebp-4h] BYREF

  if ( *((_DWORD *)this + 28) != 1 )
    return -2147418113;
  v4 = 0;
  string = 0;
  if ( a2 )
  {
    v5 = Windows::Internal::String::_InitializeHelper(&string, (const WCHAR *)a2);
    v4 = string;
    v3 = v5;
  }
  else
  {
    v3 = -2147467261;
  }
  if ( v3 >= 0 )
  {
    string = v4;
    Microsoft::WRL::Wrappers::HString::Set((HSTRING *)(**((_DWORD **)this + 29) + 8), &string);
  }
  if ( v4 )
    WindowsDeleteString(v4);
  return v3;
}
