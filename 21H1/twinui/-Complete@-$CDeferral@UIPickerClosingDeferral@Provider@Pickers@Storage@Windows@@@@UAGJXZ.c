/*
 * XREFs of ?Complete@?$CDeferral@UIPickerClosingDeferral@Provider@Pickers@Storage@Windows@@@@UAGJXZ @ 0x103184A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CDeferral<Windows::Storage::Pickers::Provider::IPickerClosingDeferral>::Complete(int a1)
{
  _BYTE *v1; // edi
  int result; // eax

  v1 = *(_BYTE **)(a1 + 24);
  if ( v1[8] )
    return -2147467259;
  result = (*(int (__thiscall **)(_BYTE *))(*(_DWORD *)v1 + 24))(v1);
  if ( result >= 0 )
    v1[8] = 1;
  return result;
}
