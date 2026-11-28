/*
 * XREFs of ?GetBandInfo@CQuickLinks@@UAGJKKPAUDESKBANDINFO@@@Z @ 0x69CD3BA0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetBandInfo@CISFBand@@UAGJKKPAUDESKBANDINFO@@@Z @ 0x69CCE130 (-GetBandInfo@CISFBand@@UAGJKKPAUDESKBANDINFO@@@Z.c)
 */

int __stdcall CQuickLinks::GetBandInfo(HWND *this, unsigned int a2, char a3, struct DESKBANDINFO *a4)
{
  int BandInfo; // eax
  HWND v5; // ecx
  int v6; // ebx
  unsigned int v7; // eax
  LPARAM v9; // [esp+0h] [ebp-Ch]

  BandInfo = CISFBand::GetBandInfo((CISFBand *)this, a2, a3, a4);
  v5 = this[53];
  v6 = BandInfo;
  if ( v5 && ((_BYTE)this[89] & 2) != 0 )
  {
    v7 = SendMessageW(v5, 0x43Au, 0LL, v9);
    a4->dwModeFlags &= ~8u;
    a4->ptMinSize.y = HIWORD(v7);
  }
  return v6;
}
