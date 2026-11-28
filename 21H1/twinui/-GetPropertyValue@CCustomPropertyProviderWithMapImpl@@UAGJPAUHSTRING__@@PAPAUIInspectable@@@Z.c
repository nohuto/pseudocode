/*
 * XREFs of ?GetPropertyValue@CCustomPropertyProviderWithMapImpl@@UAGJPAUHSTRING__@@PAPAUIInspectable@@@Z @ 0x10221830
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CCustomPropertyProviderWithMapImpl::GetPropertyValue(
        CCustomPropertyProviderWithMapImpl *this,
        HSTRING string,
        struct IInspectable **a3)
{
  int v3; // esi
  PCWSTR StringRawBuffer; // eax

  *a3 = 0;
  v3 = *((_DWORD *)this - 1);
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0);
  return (*(int (__thiscall **)(char *, PCWSTR, struct IInspectable **))(v3 + 40))(
           (char *)this - 4,
           StringRawBuffer,
           a3);
}
