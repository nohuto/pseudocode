/*
 * XREFs of sub_180555930 @ 0x180555930
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004E934 @ 0x18004E934 (sub_18004E934.c)
 */

__int64 __fastcall sub_180555930(__int64 a1, int *a2)
{
  unsigned int v4; // esi
  int v5; // eax
  int v6; // ecx
  int v7; // eax
  __int64 v8; // rcx
  int v9; // eax
  int v10; // eax
  int v11; // ecx

  v4 = -2147467261;
  if ( a2 )
  {
    v4 = -2147024809;
    if ( (*a2 & 0xFFFFFFC0) == 0 && ((*(_BYTE *)a2 & 4) == 0 || (a2[6] & 0xFFFC) == 0) && (*(_BYTE *)a2 & 0x18) == 0 )
    {
      v4 = 0;
      if ( (*(_BYTE *)a2 & 1) != 0 )
      {
        v5 = a2[1];
        if ( (v5 & 1) != 0 )
        {
          *(_DWORD *)(a1 + 240) ^= (*(_DWORD *)(a1 + 240) ^ (8 * a2[2])) & 8;
          v5 = a2[1];
        }
        v6 = *(_DWORD *)(a1 + 240);
        if ( (v5 & 2) != 0 )
        {
          *(_DWORD *)(a1 + 200) ^= (*(_DWORD *)(a1 + 200) ^ (a2[2] << 7)) & 0x100;
          v5 = a2[1];
        }
        if ( (v5 & 4) != 0 )
        {
          *(_DWORD *)(a1 + 200) ^= (*(_DWORD *)(a1 + 200) ^ ((unsigned int)a2[2] >> 2)) & 1;
          v5 = a2[1];
        }
        if ( (v5 & 0x20) != 0 )
        {
          v6 ^= ((unsigned __int8)v6 ^ (unsigned __int8)((unsigned int)a2[2] >> 1)) & 0x10;
          *(_DWORD *)(a1 + 240) = v6;
          v5 = a2[1];
        }
        if ( (v5 & 0x40) != 0 )
        {
          v6 ^= ((unsigned __int8)v6 ^ (unsigned __int8)(2 * a2[2])) & 0x80;
          *(_DWORD *)(a1 + 240) = v6;
          v5 = a2[1];
        }
        if ( (v5 & 0x80u) != 0 )
        {
          *(_DWORD *)(a1 + 200) ^= (*(_DWORD *)(a1 + 200) ^ (16 * a2[2])) & 0x800;
          v5 = a2[1];
        }
        if ( (v5 & 0x100) != 0 )
          *(_DWORD *)(a1 + 240) = v6 ^ ((unsigned __int16)v6 ^ (unsigned __int16)(2 * a2[2])) & 0x200;
      }
      if ( (*(_BYTE *)a2 & 2) != 0 )
      {
        v7 = a2[3];
        *(_DWORD *)(a1 + 240) |= 0x20u;
        v8 = *(_QWORD *)(a1 + 72);
        *(_DWORD *)(a1 + 256) = v7;
        if ( v8 )
          api_ms_win_shlwapi_ie_l1_1_0_165(v8, 4294967280LL, 0x2000LL, 0x2000LL);
        if ( *(_QWORD *)(a1 + 64) )
          SendMessageW(*(HWND *)(a1 - 200), 0x1404u, 0LL, *(unsigned int *)(a1 + 256));
      }
      v9 = *a2;
      if ( (*a2 & 0x20) != 0 )
      {
        *(_DWORD *)(a1 + 260) = a2[4];
        v10 = a2[5];
        *(_DWORD *)(a1 + 240) |= 0x40u;
        *(_DWORD *)(a1 + 264) = v10;
        v9 = *a2;
      }
      v11 = *(_DWORD *)(a1 + 240);
      if ( (v9 & 4) != 0 )
      {
        *(_DWORD *)(a1 + 200) ^= (*(_DWORD *)(a1 + 200) ^ (*((unsigned __int16 *)a2 + 12) << 27)) & 0x18000000;
        v11 |= 2u;
        *(_DWORD *)(a1 + 240) = v11;
      }
      if ( (v11 & 4) != 0 )
        sub_18004E934(a1 - 272);
    }
  }
  return v4;
}
