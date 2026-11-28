/*
 * XREFs of sub_180571EA0 @ 0x180571EA0
 * Callers:
 *     sub_180160CC0 @ 0x180160CC0 (sub_180160CC0.c)
 * Callees:
 *     sub_18004E270 @ 0x18004E270 (sub_18004E270.c)
 *     sub_18055F6B8 @ 0x18055F6B8 (sub_18055F6B8.c)
 *     sub_180564670 @ 0x180564670 (sub_180564670.c)
 *     sub_18056BB60 @ 0x18056BB60 (sub_18056BB60.c)
 *     sub_18056DF04 @ 0x18056DF04 (sub_18056DF04.c)
 *     sub_18056F8B0 @ 0x18056F8B0 (sub_18056F8B0.c)
 *     sub_1805714EC @ 0x1805714EC (sub_1805714EC.c)
 */

LRESULT __fastcall sub_180571EA0(__int64 that, LPARAM a2)
{
  unsigned int v2; // eax
  __int64 v3; // rdi
  int v7; // eax
  __int64 v8; // rcx

  v2 = *(_DWORD *)(a2 + 16);
  v3 = 0LL;
  if ( v2 >= 0xFFFFFD33 )
  {
    if ( v2 <= 0xFFFFFD34 )
      goto LABEL_23;
    if ( v2 == -715 )
    {
      if ( (*(_DWORD *)(that + 496) & 0x100) != 0 )
        return 0LL;
      goto LABEL_23;
    }
    if ( v2 == -12 )
    {
LABEL_23:
      v3 = sub_18056BB60(that + 376, (_DWORD *)a2);
      if ( !v3 )
        return sub_180564670(that, a2);
      return v3;
    }
  }
  if ( v2 + 950 > 0x32 && (*((_BYTE *)sub_18004E270() + 520) & 0x10) == 0 && (*(_DWORD *)(that + 424) & 0x8000) == 0 )
    return *(_DWORD *)(a2 + 16) == -713 && (*(_BYTE *)(*(_QWORD *)(that + 416) + 336LL) & 2) != 0;
  if ( *(_DWORD *)(a2 + 16) == -901 )
  {
    KillTimer(*(HWND *)(that + 392), 0x8009uLL);
    v8 = *(_QWORD *)(that + 416);
    if ( (*(_BYTE *)(v8 + 336) & 0x10) != 0 )
      sub_18055F6B8(v8, 2u);
    *(_DWORD *)(that + 496) |= 0x20000u;
    return v3;
  }
  if ( *(_DWORD *)(a2 + 16) == -714 )
  {
    if ( (*(_BYTE *)(that + 496) & 8) != 0 )
      return 0LL;
    v7 = *(_DWORD *)(a2 + 24);
    if ( v7 == *(_DWORD *)(that + 436)
      || v7 == *(_DWORD *)(that + 536)
      || (*(_BYTE *)(*(_QWORD *)(that + 416) + 304LL) & 2) != 0
      || (unsigned int)sub_18056DF04(that, 0LL, 0x30u, 0LL, 0LL) != 1 )
    {
      return 0LL;
    }
    *(_DWORD *)(that + 496) |= 0x20u;
    *(_DWORD *)(that + 460) = *(_DWORD *)(a2 + 24);
    sub_1805714EC(that, *(_DWORD *)(a2 + 24));
    goto LABEL_23;
  }
  if ( *(_DWORD *)(a2 + 16) != -712 )
    goto LABEL_23;
  *(_DWORD *)(a2 + 48) = sub_18056F8B0((void **)that, *(IID **)(a2 + 32), (void **)(a2 + 40));
  return 1LL;
}
