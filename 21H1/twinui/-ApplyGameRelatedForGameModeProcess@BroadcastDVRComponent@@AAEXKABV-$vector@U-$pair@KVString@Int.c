/*
 * XREFs of ?ApplyGameRelatedForGameModeProcess@BroadcastDVRComponent@@AAEXKABV?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@@Z @ 0x101D8D71
 * Callers:
 *     ?EvaluateAppForGameMode@BroadcastDVRComponent@@AAEXPAUIApplicationView@@PAUBroadcastDVRActiveAppInfo@@@Z @ 0x101D9CF5 (-EvaluateAppForGameMode@BroadcastDVRComponent@@AAEXPAUIApplicationView@@PAUBroadcastDVRActiveApp.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?ApplyGameRelatedForRelatedProcess@BroadcastDVRComponent@@AAEXKGK@Z @ 0x101D8E79 (-ApplyGameRelatedForRelatedProcess@BroadcastDVRComponent@@AAEXKGK@Z.c)
 */

void __thiscall BroadcastDVRComponent::ApplyGameRelatedForGameModeProcess(_DWORD *this, unsigned int a2, _DWORD *a3)
{
  int v3; // eax
  int v4; // eax
  bool v5; // bl
  void *v6; // edx
  unsigned int i; // ebx
  char *v8; // esi
  const wchar_t *StringRawBuffer; // eax
  void *v10; // eax
  void *v11; // [esp+14h] [ebp-24h] BYREF
  char v12; // [esp+18h] [ebp-20h]
  unsigned int v13; // [esp+1Ch] [ebp-1Ch] BYREF
  int v14; // [esp+20h] [ebp-18h]
  int v15; // [esp+24h] [ebp-14h]
  LPVOID pv; // [esp+28h] [ebp-10h]
  int v17; // [esp+34h] [ebp-4h]

  pv = 0;
  v17 = 0;
  v3 = this[41];
  v11 = 0;
  v12 = 1;
  LOBYTE(v17) = 1;
  v4 = (*(int (__thiscall **)(_DWORD, int, unsigned int, unsigned int *, void **))(*(_DWORD *)v3 + 48))(
         *(_DWORD *)(*(_DWORD *)v3 + 48),
         v3,
         a2,
         &v13,
         &v11);
  LOBYTE(v17) = 0;
  v5 = v4 < 0;
  if ( v12 )
  {
    v6 = pv;
    pv = v11;
    if ( v6 )
      CoTaskMemFree(v6);
  }
  if ( !v5 )
  {
    for ( i = 0; i < (a3[1] - *a3) >> 3; ++i )
    {
      v14 = 0;
      if ( v13 )
      {
        v15 = 0;
        while ( 1 )
        {
          v8 = (char *)pv;
          StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer(*(HSTRING *)(*a3 + 8 * i + 4), 0);
          if ( !__wcsicmp(StringRawBuffer, (const wchar_t *)&v8[v15 + 2]) )
            break;
          v15 += 62;
          if ( ++v14 >= v13 )
            goto LABEL_12;
        }
        BroadcastDVRComponent::ApplyGameRelatedForRelatedProcess(
          (BroadcastDVRComponent *)(62 * v14),
          *(_DWORD *)(*a3 + 8 * i),
          *((_WORD *)pv + 31 * v14),
          a2);
      }
LABEL_12:
      ;
    }
  }
  v17 = -1;
  v10 = pv;
  pv = 0;
  if ( v10 )
    CoTaskMemFree(v10);
}
