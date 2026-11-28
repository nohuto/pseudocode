/*
 * XREFs of ?_UpdateVerticalMode@CISFBand@@IAEXH@Z @ 0x69CD0941
 * Callers:
 *     ?GetBandInfo@CISFBand@@UAGJKKPAUDESKBANDINFO@@@Z @ 0x69CCE130 (-GetBandInfo@CISFBand@@UAGJKKPAUDESKBANDINFO@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CISFBand::_UpdateVerticalMode(CISFBand *this, int a2)
{
  int v3; // ebx
  unsigned int v4; // esi
  unsigned int v5; // ecx
  int v6; // ecx
  unsigned int v7; // ecx
  unsigned int v8; // ebx
  LPARAM v9; // [esp+0h] [ebp-34h]
  LPARAM v10; // [esp+0h] [ebp-34h]
  _DWORD v11[4]; // [esp+Ch] [ebp-28h] BYREF
  int v12; // [esp+1Ch] [ebp-18h]
  int v13; // [esp+20h] [ebp-14h]
  int v14; // [esp+24h] [ebp-10h]
  int v15; // [esp+28h] [ebp-Ch]

  v3 = (*((_DWORD *)this + 76) >> 14) & 1;
  v4 = 0;
  v5 = *((_DWORD *)this + 76) & 0xFFFFBFFF | (a2 != 0 ? 0x4000 : 0);
  *((_DWORD *)this + 76) = v5;
  if ( *((_DWORD *)this + 54) )
    SHSetWindowBits(*((_DWORD *)this + 9), -16, 1, (v5 & 0x4000) == 0);
  v6 = *((_DWORD *)this + 55);
  if ( v6 )
  {
    SHSetWindowBits(v6, -16, 640, (*((_DWORD *)this + 76) & 0x4000 | 0x10000u) >> 7);
    v7 = *((_DWORD *)this + 76);
    if ( v3 != ((v7 >> 14) & 1) && (v7 & 0x1000) != 0 )
    {
      v8 = SendMessageW((HWND)*((_DWORD *)this + 55), 0x418u, 0LL, v9);
      v11[2] = 0;
      v11[3] = 0;
      v12 = 0;
      v13 = 0;
      v14 = 0;
      v15 = 0;
      v11[0] = 32;
      v11[1] = -2147483640;
      if ( v8 )
      {
        do
        {
          if ( (unsigned int)SendMessageW((HWND)*((_DWORD *)this + 55), 0x43Fu, __PAIR64__(v11, v4), v10) != -1 )
          {
            if ( (*((_DWORD *)this + 76) & 0x4000) != 0 )
              BYTE1(v12) &= ~0x10u;
            else
              BYTE1(v12) |= 0x10u;
            SendMessageW(*((HWND *)this + 55), 0x440u, __PAIR64__(v11, v4), v10);
          }
          ++v4;
        }
        while ( v4 < v8 );
      }
    }
  }
}
