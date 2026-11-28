/*
 * XREFs of ?ObservedMouseButtonDown@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@W4RAW_INPUT_MOUSE_BUTTON@@@Z @ 0x180206EA0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetPinned@CMiracastBannerExperienceManager@@UEAAJE@Z @ 0x180207AD0 (-SetPinned@CMiracastBannerExperienceManager@@UEAAJE@Z.c)
 */

__int64 __fastcall CMiracastBannerExperienceManager::ObservedMouseButtonDown(__int64 a1, __int64 a2, int a3)
{
  int v3; // eax

  if ( !*(_BYTE *)(a1 + 219) && !a3 )
  {
    if ( (int)a2 >= *(_DWORD *)(a1 + 272)
      && (int)a2 <= *(_DWORD *)(a1 + 280)
      && SHIDWORD(a2) >= *(_DWORD *)(a1 + 276)
      && SHIDWORD(a2) <= *(_DWORD *)(a1 + 284) )
    {
      *(_DWORD *)(a1 + 224) = a2 - *(_DWORD *)(a1 + 256);
      *(_BYTE *)(a1 + 221) = 1;
LABEL_13:
      *(_BYTE *)(a1 + 228) = *(_BYTE *)(a1 + 218) != 0;
      CMiracastBannerExperienceManager::SetPinned((CMiracastBannerExperienceManager *)(a1 - 16), 1u);
      return 0LL;
    }
    if ( (int)a2 >= *(_DWORD *)(a1 + 288)
      && (int)a2 <= *(_DWORD *)(a1 + 296)
      && SHIDWORD(a2) >= *(_DWORD *)(a1 + 292)
      && SHIDWORD(a2) <= *(_DWORD *)(a1 + 300) )
    {
      v3 = *(_DWORD *)(a1 + 264) - a2;
      *(_BYTE *)(a1 + 222) = 1;
      *(_DWORD *)(a1 + 224) = v3;
      goto LABEL_13;
    }
  }
  return 0LL;
}
