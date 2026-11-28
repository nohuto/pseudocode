/*
 * XREFs of DetermineKeywords @ 0x1C01294A4
 * Callers:
 *     IndicateAleSuccessAudit @ 0x1C0129824 (IndicateAleSuccessAudit.c)
 * Callees:
 *     WfpTraceFilterEngineEnabled @ 0x1C004C230 (WfpTraceFilterEngineEnabled.c)
 *     ConvertLayerIdToDirection @ 0x1C0129448 (ConvertLayerIdToDirection.c)
 *     GetLocalAddressTypeField @ 0x1C012958C (GetLocalAddressTypeField.c)
 */

__int64 __fastcall DetermineKeywords(__int64 a1, __int64 a2, char a3, __int64 a4, _DWORD *a5)
{
  __int64 result; // rax
  _DWORD *v7; // r10
  unsigned int v8; // r11d
  __int64 v9; // rdx
  __int64 v10; // r8
  unsigned __int16 v11; // r11
  __int64 v12; // r9
  _DWORD *v13; // r10
  char v14; // cl
  int v15; // [rsp+40h] [rbp+18h] BYREF

  v15 = 0;
  *a5 = 0;
  if ( a3 )
  {
    result = WfpTraceFilterEngineEnabled(5u);
    if ( !(_DWORD)result )
      *v7 = 16;
  }
  else
  {
    result = WfpTraceFilterEngineEnabled(4u);
    if ( !(_DWORD)result )
    {
      result = ConvertLayerIdToDirection(v8, &v15);
      if ( v15 == 14592 )
      {
        result = GetLocalAddressTypeField(v11, v9, v10);
        if ( (_WORD)result != 0xFFFF )
        {
          result = *(_QWORD *)(a2 + 8) + 16LL * (unsigned __int16)result;
          v14 = *(_BYTE *)(result + 8);
          if ( v14 == 3 )
          {
            *v13 = 1;
            v14 = *(_BYTE *)(result + 8);
          }
          if ( v14 == 4 )
            *v13 = 2;
          if ( v12 && *(_DWORD *)(v12 + 4) == 4 )
            *v13 = 32;
        }
      }
    }
  }
  return result;
}
