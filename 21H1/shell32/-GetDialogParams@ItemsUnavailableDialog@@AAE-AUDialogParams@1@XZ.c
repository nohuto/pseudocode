/*
 * XREFs of ?GetDialogParams@ItemsUnavailableDialog@@AAE?AUDialogParams@1@XZ @ 0x69B335BA
 * Callers:
 *     ?DoDisplayDialogSync@ItemsUnavailableDialog@@QAEJAA_N@Z @ 0x69B33155 (-DoDisplayDialogSync@ItemsUnavailableDialog@@QAEJAA_N@Z.c)
 * Callees:
 *     _MicrosoftTelemetryAssertTriggeredNoArgs@0 @ 0x69CC3DA1 (_MicrosoftTelemetryAssertTriggeredNoArgs@0.c)
 */

int __thiscall ItemsUnavailableDialog::GetDialogParams(_DWORD *this, int a2)
{
  char v3; // bl
  char v4; // dl
  int v5; // edi
  int v6; // eax
  int v7; // esi
  int v8; // ecx
  int v9; // eax
  int result; // eax
  char v11; // [esp+Eh] [ebp-2h]

  v3 = 0;
  v11 = 0;
  v4 = 0;
  v5 = 9750;
  v6 = this[2];
  if ( (v6 & 0x20) != 0 )
  {
    v7 = 9754;
    v11 = 1;
    v5 = 9752;
    if ( (v6 & 2) != 0 )
    {
      v8 = 4 * (this[2] & 1) + 9753;
    }
    else
    {
      if ( (v6 & 0x40) == 0 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgs();
        v4 = 0;
      }
      v8 = 9758;
    }
  }
  else
  {
    if ( (v6 & 0x10) == 0 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgs();
      v6 = this[2];
      v4 = 0;
    }
    if ( (v6 & 2) != 0 )
    {
      v9 = v6 & 1;
      v3 = 1;
      v8 = 2 * v9 + 9744;
      v7 = 2 * v9 + 9745;
    }
    else
    {
      if ( (v6 & 0x40) == 0 )
        MicrosoftTelemetryAssertTriggeredNoArgs();
      v8 = 9748;
      v4 = 1;
      v7 = 9749;
      v5 = 9751;
    }
  }
  result = a2;
  *(_DWORD *)(a2 + 12) = v5;
  *(_BYTE *)(a2 + 1) = v4;
  *(_DWORD *)(a2 + 8) = v7;
  *(_BYTE *)a2 = v3;
  *(_BYTE *)(a2 + 2) = v11;
  *(_DWORD *)(a2 + 4) = v8;
  *(_DWORD *)(a2 + 16) = 9751;
  return result;
}
