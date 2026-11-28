/*
 * XREFs of ?ObservedMouseButtonDown@CMiracastBannerExperienceManager@@UAGJUtagPOINT@@W4RAW_INPUT_MOUSE_BUTTON@@@Z @ 0x10244970
 * Callers:
 *     <none>
 * Callees:
 *     ?SetPinned@CMiracastBannerExperienceManager@@UAGJE@Z @ 0x10245330 (-SetPinned@CMiracastBannerExperienceManager@@UAGJE@Z.c)
 */

int __stdcall CMiracastBannerExperienceManager::ObservedMouseButtonDown(int a1, int a2, int a3, int a4)
{
  int v4; // eax

  if ( !*(_BYTE *)(a1 + 135) && !a4 )
  {
    if ( a2 >= *(_DWORD *)(a1 + 184)
      && a2 <= *(_DWORD *)(a1 + 192)
      && a3 >= *(_DWORD *)(a1 + 188)
      && a3 <= *(_DWORD *)(a1 + 196) )
    {
      *(_DWORD *)(a1 + 140) = a2 - *(_DWORD *)(a1 + 168);
      *(_BYTE *)(a1 + 137) = 1;
LABEL_13:
      *(_BYTE *)(a1 + 144) = *(_BYTE *)(a1 + 134) != 0;
      CMiracastBannerExperienceManager::SetPinned((CMiracastBannerExperienceManager *)(a1 - 8), 1);
      return 0;
    }
    if ( a2 >= *(_DWORD *)(a1 + 200)
      && a2 <= *(_DWORD *)(a1 + 208)
      && a3 >= *(_DWORD *)(a1 + 204)
      && a3 <= *(_DWORD *)(a1 + 212) )
    {
      v4 = *(_DWORD *)(a1 + 176) - a2;
      *(_BYTE *)(a1 + 138) = 1;
      *(_DWORD *)(a1 + 140) = v4;
      goto LABEL_13;
    }
  }
  return 0;
}
