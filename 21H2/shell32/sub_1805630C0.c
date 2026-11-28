/*
 * XREFs of sub_1805630C0 @ 0x1805630C0
 * Callers:
 *     sub_1805618A0 @ 0x1805618A0 (sub_1805618A0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1805630C0(__int64 a1)
{
  unsigned int v2; // edi
  int v3; // ecx
  int v4; // esi
  WPARAM v5; // r8
  HWND v6; // rcx
  int v7; // eax
  unsigned int v8; // edx
  LPARAM lParam[6]; // [rsp+20h] [rbp-48h] BYREF

  v2 = -1;
  v3 = *(_DWORD *)(a1 + 336);
  if ( (*(_BYTE *)(a1 + 368) & 0x10) != 0 )
  {
    v4 = 0;
    while ( 1 )
    {
      v5 = v3;
      v6 = *(HWND *)(a1 + 240);
      lParam[0] = 48LL;
      v7 = SendMessageW(v6, 0x43Fu, v5, (LPARAM)lParam);
      v8 = *(_DWORD *)(a1 + 336);
      *(_DWORD *)(a1 + 336) = v8 + 1;
      if ( v7 != -1 )
        break;
      ++v4;
      v3 = (int)(v8 + 1) % 0xFFFF;
      *(_DWORD *)(a1 + 336) = v3;
      if ( v4 > 0xFFFF )
        goto LABEL_8;
    }
    v2 = v8;
  }
  else
  {
    v2 = v3;
    *(_DWORD *)(a1 + 336) = v3 + 1;
  }
LABEL_8:
  if ( *(int *)(a1 + 336) > 0xFFFF )
  {
    *(_DWORD *)(a1 + 336) = 0;
    *(_DWORD *)(a1 + 368) |= 0x10u;
  }
  return v2;
}
