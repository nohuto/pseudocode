/*
 * XREFs of ?SetAddOperationResult@CAppointmentHostedWindowActivationInfo@@QEAAJPEBG@Z @ 0x180161E64
 * Callers:
 *     ?_CompleteAction@CReplaceAppointmentOperation@@AEAAJXZ @ 0x180162D8C (-_CompleteAction@CReplaceAppointmentOperation@@AEAAJXZ.c)
 * Callees:
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x18002D924 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180036788 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall CAppointmentHostedWindowActivationInfo::SetAddOperationResult(
        CAppointmentHostedWindowActivationInfo *this,
        const WCHAR *a2)
{
  int v3; // edi
  HSTRING v4; // rbx
  int v5; // eax
  __int64 v6; // rax
  HSTRING string; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_DWORD *)this + 50) == 1 )
  {
    v4 = 0LL;
    string = 0LL;
    if ( a2 )
    {
      v5 = Windows::Internal::String::_InitializeHelper(&string, a2);
      v4 = string;
      v3 = v5;
    }
    else
    {
      v3 = -2147467261;
    }
    if ( v3 >= 0 )
    {
      v6 = *((_QWORD *)this + 26);
      string = v4;
      Microsoft::WRL::Wrappers::HString::Set((HSTRING *)(*(_QWORD *)v6 + 16LL), &string);
    }
    if ( v4 )
      WindowsDeleteString(v4);
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v3;
}
