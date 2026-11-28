/*
 * XREFs of sub_1800C70F0 @ 0x1800C70F0
 * Callers:
 *     sub_1800C64C0 @ 0x1800C64C0 (sub_1800C64C0.c)
 *     sub_1800C7060 @ 0x1800C7060 (sub_1800C7060.c)
 *     sub_1804BB050 @ 0x1804BB050 (sub_1804BB050.c)
 *     sub_1804BB170 @ 0x1804BB170 (sub_1804BB170.c)
 *     sub_1804BB2B0 @ 0x1804BB2B0 (sub_1804BB2B0.c)
 *     sub_1804BB7F0 @ 0x1804BB7F0 (sub_1804BB7F0.c)
 *     sub_1804BB910 @ 0x1804BB910 (sub_1804BB910.c)
 *     sub_1804BBFD8 @ 0x1804BBFD8 (sub_1804BBFD8.c)
 *     sub_1804BD120 @ 0x1804BD120 (sub_1804BD120.c)
 * Callees:
 *     sub_1800C7158 @ 0x1800C7158 (sub_1800C7158.c)
 */

__int64 __fastcall sub_1800C70F0(__int64 a1)
{
  int v1; // edi
  unsigned int v3; // edx
  signed int v5; // eax

  v1 = 0;
  v3 = -2147467259;
  if ( *(_DWORD *)(a1 + 56) )
  {
    if ( *(_DWORD *)(a1 + 128) )
    {
      return *(_DWORD *)(a1 + 132) == 0 ? 0x80004005 : 0;
    }
    else
    {
      v5 = sub_1800C7158(*(LPCWSTR *)(a1 + 40));
      *(_DWORD *)(a1 + 128) = 1;
      v3 = v5;
      LOBYTE(v1) = v5 >= 0;
      *(_DWORD *)(a1 + 132) = v1;
    }
  }
  return v3;
}
