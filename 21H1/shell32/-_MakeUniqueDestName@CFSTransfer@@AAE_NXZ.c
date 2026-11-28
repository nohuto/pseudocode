/*
 * XREFs of ?_MakeUniqueDestName@CFSTransfer@@AAE_NXZ @ 0x69C1939A
 * Callers:
 *     ?_HandleNameCollision@CFSTransfer@@AAEJK@Z @ 0x69C1869E (-_HandleNameCollision@CFSTransfer@@AAEJK@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?LoadNameTemplate@@YGXW4TEMPLATE_TYPE@@PAGK@Z @ 0x69A5F19D (-LoadNameTemplate@@YGXW4TEMPLATE_TYPE@@PAGK@Z.c)
 *     _SplitFileNameAndExtension@20 @ 0x69A8D7E7 (_SplitFileNameAndExtension@20.c)
 *     ?_FindUniqueName@CFSTransfer@@AAEJPBG000PAPAG@Z @ 0x69C17AB1 (-_FindUniqueName@CFSTransfer@@AAEJPBG000PAPAG@Z.c)
 *     ?_SetNameDst@CFSTransfer@@AAEJPBG@Z @ 0x69C1A301 (-_SetNameDst@CFSTransfer@@AAEJPBG@Z.c)
 *     _MicrosoftTelemetryAssertTriggeredNoArgs@0 @ 0x69CC3DA1 (_MicrosoftTelemetryAssertTriggeredNoArgs@0.c)
 */

char __thiscall CFSTransfer::_MakeUniqueDestName(CFSTransfer *this)
{
  char v2; // bl
  unsigned __int16 *v3; // edi
  unsigned __int16 *v4; // eax
  const unsigned __int16 *v5; // eax
  unsigned __int16 *v7; // [esp+10h] [ebp-310h] BYREF
  LPVOID pv; // [esp+14h] [ebp-30Ch] BYREF
  WCHAR pszPath[256]; // [esp+18h] [ebp-308h] BYREF
  unsigned __int16 v10[130]; // [esp+218h] [ebp-108h] BYREF

  v2 = 0;
  v3 = (unsigned __int16 *)((char *)this + 164);
  if ( this == (CFSTransfer *)-164 )
    MicrosoftTelemetryAssertTriggeredNoArgs();
  LoadNameTemplate((*((_DWORD *)this + 21) == 4) + 1, v10, 0x80u);
  if ( SplitFileNameAndExtension(v3, *((_DWORD *)this + 30), (char *)pszPath, 255, &v7) >= 0 )
  {
    v4 = (unsigned __int16 *)*((_DWORD *)this + 37);
    if ( !v4 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgs();
      v4 = (unsigned __int16 *)*((_DWORD *)this + 37);
    }
    if ( CFSTransfer::_FindUniqueName(this, v4, pszPath, v7, v10, (unsigned __int16 **)&pv) >= 0 )
    {
      v5 = (const unsigned __int16 *)pv;
      if ( !pv )
      {
        MicrosoftTelemetryAssertTriggeredNoArgs();
        v5 = (const unsigned __int16 *)pv;
      }
      if ( CFSTransfer::_SetNameDst(this, v5) >= 0 )
        v2 = 1;
      CoTaskMemFree(pv);
    }
  }
  return v2;
}
