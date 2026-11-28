/*
 * XREFs of ?_BiUpdateLockScreenDelta@CLockScreenApplicationManagerBase@@IAEJPBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@0PAUIPropertyStore@@020@Z @ 0x103E63D0
 * Callers:
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IAEJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBG1PAUIPropertyStore@@I_N3@Z @ 0x103E704F (-_SetRegisteredApp@CLockScreenApplicationManagerBase@@IAEJW4LOCK_SCREEN_APPLICATION_CAPABILITIES.c)
 * Callees:
 *     _CoTaskMemFree@4 @ 0x10126CBA (_CoTaskMemFree@4.c)
 *     ?_CheckForDuplicate@CLockScreenApplicationManagerBase@@IAEJPBG00W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PAI@Z @ 0x103E6543 (-_CheckForDuplicate@CLockScreenApplicationManagerBase@@IAEJPBG00W4LOCK_SCREEN_APPLICATION_CAPABI.c)
 *     ?_UpdateDeltaList@CLockScreenApplicationManagerBase@@IAEJPAPAG0PAEPBGPAUIPropertyStore@@2E@Z @ 0x103E7536 (-_UpdateDeltaList@CLockScreenApplicationManagerBase@@IAEJPAPAG0PAEPBGPAUIPropertyStore@@2E@Z.c)
 *     ?GetParentAppId@@YGJPBGPAUIPropertyStore@@PAPAG@Z @ 0x103E82A8 (-GetParentAppId@@YGJPBGPAUIPropertyStore@@PAPAG@Z.c)
 */

int __stdcall CLockScreenApplicationManagerBase::_BiUpdateLockScreenDelta(
        int a1,
        int a2,
        const unsigned __int16 *a3,
        struct IPropertyStore *a4,
        const unsigned __int16 *a5,
        struct IPropertyStore *a6,
        unsigned __int16 *a7)
{
  unsigned int v7; // edi
  unsigned int v8; // ebx
  int updated; // esi
  int ParentAppId; // eax
  CLockScreenApplicationManagerBase *v11; // ecx
  const unsigned __int16 *v12; // eax
  int v13; // eax
  CLockScreenApplicationManagerBase *v14; // ecx
  const unsigned __int16 *v15; // eax
  struct IPropertyStore *v17; // [esp+0h] [ebp-24h]
  unsigned __int16 **v18; // [esp+4h] [ebp-20h]
  unsigned __int16 *v19[2]; // [esp+Ch] [ebp-18h] BYREF
  unsigned __int16 *v20[2]; // [esp+14h] [ebp-10h] BYREF
  LPVOID pv; // [esp+1Ch] [ebp-8h] BYREF
  unsigned __int8 v22[4]; // [esp+20h] [ebp-4h] BYREF

  v7 = 0;
  v8 = 0;
  updated = 0;
  if ( !a3 )
    goto LABEL_15;
  ParentAppId = GetParentAppId((unsigned __int16 **)&pv, v17, v18);
  updated = ParentAppId;
  if ( ParentAppId >= 0 || ParentAppId == -2147023728 )
  {
    *(_DWORD *)v22 = 0;
    updated = CLockScreenApplicationManagerBase::_CheckForDuplicate(a1, a3, pv, 2, v22);
    if ( updated >= 0 )
    {
      updated = CLockScreenApplicationManagerBase::_CheckForDuplicate(a1, a3, pv, 1, v22);
      if ( updated >= 0 && *(_DWORD *)v22 == 1 )
      {
        v12 = (const unsigned __int16 *)pv;
        if ( !pv )
          v12 = a3;
        updated = CLockScreenApplicationManagerBase::_UpdateDeltaList(v11, v19, v20, v22, v12, a4, 0, 1u);
        if ( updated >= 0 )
          v8 = 1;
      }
    }
    CoTaskMemFree(pv);
  }
  if ( updated >= 0 )
  {
LABEL_15:
    if ( a5 )
    {
      v13 = GetParentAppId((unsigned __int16 **)&pv, v17, v18);
      updated = v13;
      if ( v13 >= 0 || v13 == -2147023728 )
      {
        *(_DWORD *)v22 = 0;
        updated = CLockScreenApplicationManagerBase::_CheckForDuplicate(a1, a5, pv, 2, v22);
        if ( updated >= 0 )
        {
          updated = CLockScreenApplicationManagerBase::_CheckForDuplicate(a1, a5, pv, 1, v22);
          if ( updated >= 0 && !*(_DWORD *)v22 )
          {
            v15 = (const unsigned __int16 *)pv;
            if ( !pv )
              v15 = a5;
            updated = CLockScreenApplicationManagerBase::_UpdateDeltaList(
                        v14,
                        &v19[v8],
                        &v20[v8],
                        &v22[v8],
                        v15,
                        a6,
                        a7,
                        0);
            if ( updated >= 0 )
              ++v8;
          }
        }
        CoTaskMemFree(pv);
      }
    }
  }
  if ( v8 )
  {
    do
    {
      CoTaskMemFree(v20[v7]);
      CoTaskMemFree(v19[v7++]);
    }
    while ( v7 < v8 );
  }
  return updated;
}
