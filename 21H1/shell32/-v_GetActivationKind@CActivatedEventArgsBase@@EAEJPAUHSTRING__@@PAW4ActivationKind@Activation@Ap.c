/*
 * XREFs of ?v_GetActivationKind@CActivatedEventArgsBase@@EAEJPAUHSTRING__@@PAW4ActivationKind@Activation@ApplicationModel@Windows@@@Z @ 0x69CF0C10
 * Callers:
 *     <none>
 * Callees:
 *     ?SplitActionAndServiceId@@YGJPAUHSTRING__@@PAPAU1@1@Z @ 0x69A6F653 (-SplitActionAndServiceId@@YGJPAUHSTRING__@@PAPAU1@1@Z.c)
 *     _MicrosoftTelemetryAssertTriggeredNoArgs@0 @ 0x69CC3DA1 (_MicrosoftTelemetryAssertTriggeredNoArgs@0.c)
 *     ?IsBackgroundExtensionContract@@YG_NPBG@Z @ 0x69CEFB45 (-IsBackgroundExtensionContract@@YG_NPBG@Z.c)
 */

HRESULT __thiscall CActivatedEventArgsBase::v_GetActivationKind(
        CActivatedEventArgsBase *this,
        HSTRING string,
        enum Windows::ApplicationModel::Activation::ActivationKind *a3)
{
  char v3; // bl
  const wchar_t *v4; // eax
  unsigned int v5; // esi
  void *v6; // ecx
  HSTRING *v8; // [esp+0h] [ebp-18h]
  HSTRING *v9; // [esp+4h] [ebp-14h]
  HRESULT v10; // [esp+Ch] [ebp-Ch]
  HSTRING v11; // [esp+10h] [ebp-8h] BYREF
  const wchar_t *StringRawBuffer; // [esp+14h] [ebp-4h]

  if ( !a3 )
    MicrosoftTelemetryAssertTriggeredNoArgs(this);
  v3 = 0;
  *(_DWORD *)a3 = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0);
  WindowsDeleteString(0);
  v11 = 0;
  v10 = SplitActionAndServiceId(&v11, string, 0, v8, v9);
  if ( v10 < 0 )
  {
    v4 = StringRawBuffer;
  }
  else
  {
    v4 = WindowsGetStringRawBuffer(v11, 0);
    StringRawBuffer = v4;
  }
  v5 = 0;
  do
  {
    if ( v5 >= 88 )
      break;
    if ( CompareStringOrdinal(v4, -1, (&off_6982CE08)[v5], -1, 0) == 2 )
    {
      v3 = 1;
      *(_DWORD *)a3 = dword_6982CE0C[v5];
    }
    v4 = StringRawBuffer;
    v5 += 2;
  }
  while ( !v3 );
  if ( !v3 && !IsBackgroundExtensionContract(StringRawBuffer) )
    MicrosoftTelemetryAssertTriggeredNoArgs(v6);
  WindowsDeleteString(v11);
  return v10;
}
