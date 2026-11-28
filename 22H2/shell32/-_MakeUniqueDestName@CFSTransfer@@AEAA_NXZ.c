/*
 * XREFs of ?_MakeUniqueDestName@CFSTransfer@@AEAA_NXZ @ 0x18046AD14
 * Callers:
 *     ?_HandleNameCollision@CFSTransfer@@AEAAJK@Z @ 0x180469C34 (-_HandleNameCollision@CFSTransfer@@AEAAJK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?LoadNameTemplate@@YAXW4TEMPLATE_TYPE@@PEAGK@Z @ 0x180233ADC (-LoadNameTemplate@@YAXW4TEMPLATE_TYPE@@PEAGK@Z.c)
 *     SplitFileNameAndExtension @ 0x180270A30 (SplitFileNameAndExtension.c)
 *     ?_FindUniqueName@CFSTransfer@@AEAAJPEBG000PEAPEAG@Z @ 0x180468C8C (-_FindUniqueName@CFSTransfer@@AEAAJPEBG000PEAPEAG@Z.c)
 *     ?_SetNameDst@CFSTransfer@@AEAAJPEBG@Z @ 0x18046C0DC (-_SetNameDst@CFSTransfer@@AEAAJPEBG@Z.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x180546194 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

bool __fastcall CFSTransfer::_MakeUniqueDestName(CFSTransfer *this)
{
  bool v1; // bl
  char *v2; // rsi
  __int64 v4; // rcx
  char *v5; // rdx
  __int64 v6; // rcx
  const unsigned __int16 *v7; // rdx
  unsigned __int16 *v9; // [rsp+30h] [rbp-328h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-320h] BYREF
  unsigned __int16 v11[128]; // [rsp+40h] [rbp-318h] BYREF
  char v12[512]; // [rsp+140h] [rbp-218h] BYREF

  v1 = 0;
  v2 = (char *)this + 296;
  if ( this == (CFSTransfer *)-296LL )
    MicrosoftTelemetryAssertTriggeredNoArgs(-296LL);
  LoadNameTemplate((*((_DWORD *)this + 42) == 4) + 1, v11, 0x80u);
  if ( (int)SplitFileNameAndExtension(v2, *((_DWORD *)this + 56), v12, 0xFFu, &v9) >= 0 )
  {
    v5 = (char *)*((_QWORD *)this + 33);
    if ( !v5 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgs(v4);
      v5 = (char *)*((_QWORD *)this + 33);
    }
    if ( (int)CFSTransfer::_FindUniqueName(this, v5, v12, (char *)v9, v11, (LPWSTR *)&pv) >= 0 )
    {
      v7 = (const unsigned __int16 *)pv;
      if ( !pv )
      {
        MicrosoftTelemetryAssertTriggeredNoArgs(v6);
        v7 = (const unsigned __int16 *)pv;
      }
      v1 = (int)CFSTransfer::_SetNameDst(this, v7) >= 0;
      CoTaskMemFree(pv);
    }
  }
  return v1;
}
