/*
 * XREFs of ?v_GetActivationKind@CActivatedEventArgsBase@@EAEJPAUHSTRING__@@PAW4ActivationKind@Activation@ApplicationModel@Windows@@@Z @ 0x103D91A0
 * Callers:
 *     <none>
 * Callees:
 *     ?SplitActionAndServiceId@@YGJPAUHSTRING__@@PAPAU1@1@Z @ 0x1021967B (-SplitActionAndServiceId@@YGJPAUHSTRING__@@PAPAU1@1@Z.c)
 *     _MicrosoftTelemetryAssertTriggeredNoArgs@0 @ 0x103BCF42 (_MicrosoftTelemetryAssertTriggeredNoArgs@0.c)
 *     ?IsBackgroundExtensionContract@@YG_NPBG@Z @ 0x103D8C55 (-IsBackgroundExtensionContract@@YG_NPBG@Z.c)
 */

HRESULT __fastcall CActivatedEventArgsBase::v_GetActivationKind(
        CActivatedEventArgsBase *this,
        int a2,
        HSTRING string,
        enum Windows::ApplicationModel::Activation::ActivationKind *a4)
{
  char v4; // bl
  HSTRING v5; // ecx
  const wchar_t *v6; // eax
  unsigned int v7; // esi
  int v8; // edx
  int v9; // ecx
  HSTRING *v11; // [esp+0h] [ebp-18h]
  HSTRING *v12; // [esp+4h] [ebp-14h]
  HRESULT v13; // [esp+Ch] [ebp-Ch]
  HSTRING v14; // [esp+10h] [ebp-8h] BYREF
  const wchar_t *StringRawBuffer; // [esp+14h] [ebp-4h]

  if ( !a4 )
    MicrosoftTelemetryAssertTriggeredNoArgs((int)this, a2);
  v4 = 0;
  *(_DWORD *)a4 = 0;
  StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer(string, 0);
  WindowsDeleteString(0);
  v14 = 0;
  v13 = SplitActionAndServiceId(&v14, string, v5, v11, v12);
  if ( v13 < 0 )
  {
    v6 = StringRawBuffer;
  }
  else
  {
    v6 = (const wchar_t *)WindowsGetStringRawBuffer(v14, 0);
    StringRawBuffer = v6;
  }
  v7 = 0;
  do
  {
    if ( v7 >= 88 )
      break;
    if ( CompareStringOrdinal((LPCWCH)v6, -1, (LPCWCH)(&off_100250B0)[v7], -1, 0) == 2 )
    {
      v4 = 1;
      *(_DWORD *)a4 = dword_100250B4[v7];
    }
    v6 = StringRawBuffer;
    v7 += 2;
  }
  while ( !v4 );
  if ( !v4 && !IsBackgroundExtensionContract(StringRawBuffer) )
    MicrosoftTelemetryAssertTriggeredNoArgs(v9, v8);
  WindowsDeleteString(v14);
  return v13;
}
