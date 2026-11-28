/*
 * XREFs of sub_1801E5F98 @ 0x1801E5F98
 * Callers:
 *     sub_1801E6860 @ 0x1801E6860 (sub_1801E6860.c)
 * Callees:
 *     sub_1801E5E84 @ 0x1801E5E84 (sub_1801E5E84.c)
 *     sub_1801E63E8 @ 0x1801E63E8 (sub_1801E63E8.c)
 */

__int64 __fastcall sub_1801E5F98(__int64 a1, __int64 a2, _DWORD *a3)
{
  int v5; // ecx
  HWND v6; // rcx

  if ( *(_QWORD *)a2 == *(_QWORD *)(a1 + 120) )
  {
    v5 = *(_DWORD *)(a2 + 16);
    if ( v5 == -759 )
    {
      *(_DWORD *)(a1 + 96) = 1;
      goto LABEL_17;
    }
    if ( v5 != -753 )
    {
      switch ( v5 )
      {
        case -750:
          if ( *(_DWORD *)(a1 + 136) <= 1u )
            goto LABEL_17;
          break;
        case -749:
          break;
        case -746:
          *(_DWORD *)(a1 + 96) = 1;
LABEL_11:
          sub_1801E63E8(a1, 0LL);
LABEL_17:
          *a3 = 1;
          return 0LL;
        default:
          if ( (unsigned int)(v5 + 8) <= 1 && *(_DWORD *)(a1 + 136) <= 1u )
            sub_1801E5E84(a1, v5 == -7);
          goto LABEL_17;
      }
      v6 = *(HWND *)(a1 + 112);
      *(_DWORD *)(a1 + 96) = 1;
      *(_QWORD *)(a1 + 376) = SetTimer(v6, 1uLL, 0xFAu, 0LL);
      goto LABEL_17;
    }
    if ( !*(_DWORD *)(a1 + 96) )
      goto LABEL_17;
    goto LABEL_11;
  }
  return 0LL;
}
