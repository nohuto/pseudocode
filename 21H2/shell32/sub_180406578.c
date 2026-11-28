/*
 * XREFs of sub_180406578 @ 0x180406578
 * Callers:
 *     sub_180400D00 @ 0x180400D00 (sub_180400D00.c)
 *     sub_180408690 @ 0x180408690 (sub_180408690.c)
 * Callees:
 *     sub_18040593C @ 0x18040593C (sub_18040593C.c)
 *     sub_180407B64 @ 0x180407B64 (sub_180407B64.c)
 *     sub_1804087A4 @ 0x1804087A4 (sub_1804087A4.c)
 */

__int64 __fastcall sub_180406578(__int64 a1, _DWORD *a2)
{
  int v4; // eax
  __int64 v5; // r8
  char v6; // cl
  __int64 v7; // rax
  __int64 result; // rax

  if ( !*(_BYTE *)(a1 + 337) )
  {
    *(_BYTE *)(a1 + 337) = 1;
    v4 = sub_18040593C(a1, (_DWORD *)(a1 + 316), (_DWORD *)(a1 + 324));
    *(_DWORD *)(a1 + 320) = v4;
    v6 = v4 == -2147483638;
    if ( *(_BYTE *)(a1 + 336) != v6 )
    {
      *(_BYTE *)(a1 + 336) = v6;
      sub_180407B64(a1, L"System_IsLoadingCount", v5);
      v4 = *(_DWORD *)(a1 + 320);
    }
    if ( v4 >= 0 )
    {
      v7 = *(_QWORD *)(a1 + 184);
      if ( v7 )
        *(_BYTE *)(v7 + 109) = 1;
    }
  }
  *a2 = *(_DWORD *)(a1 + 316);
  result = *(unsigned int *)(a1 + 320);
  if ( (int)result < 0 )
  {
    if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
      sub_1804087A4(*((_QWORD *)off_1806FE008 + 2), 27LL, &unk_1806636E8, a1);
    *a2 = 0;
    return 0LL;
  }
  return result;
}
