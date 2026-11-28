/*
 * XREFs of ?_DrvPrshtDrawItem@@YGXPBUDRIVEPROPSHEETPAGE@@PBUtagDRAWITEMSTRUCT@@@Z @ 0x69ADC6E1
 * Callers:
 *     ?_DrvGeneralDlgProc@@YGHPAUHWND__@@IIJ@Z @ 0x69ADC280 (-_DrvGeneralDlgProc@@YGHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     __aulldiv @ 0x699A8070 (__aulldiv.c)
 *     ?DrawColorRect@@YGXPAUHDC__@@KPBUtagRECT@@@Z @ 0x69ADA940 (-DrawColorRect@@YGXPAUHDC__@@KPBUtagRECT@@@Z.c)
 *     _DrawPie@20 @ 0x69C25EE4 (_DrawPie@20.c)
 */

void __fastcall _DrvPrshtDrawItem(int a1, int a2)
{
  int v4; // ecx
  unsigned int v5; // eax
  int v6; // esi
  unsigned __int64 v7; // rax
  int v8; // edx
  unsigned int v9; // [esp+0h] [ebp-10h]
  const struct tagRECT *v10; // [esp+4h] [ebp-Ch]
  unsigned __int64 v11; // [esp+8h] [ebp-8h]

  switch ( *(_DWORD *)(a2 + 4) )
  {
    case 0x3843:
      v8 = 14327846;
      goto LABEL_12;
    case 0x3844:
      v8 = 11316396;
LABEL_12:
      DrawColorRect(v8, *(HDC *)(a2 + 24), (HDC)(a2 + 28), v9, v10);
      return;
    case 0x384B:
      v4 = *(_DWORD *)(a1 + 64);
      if ( v4 )
      {
        if ( *(_DWORD *)(v4 + 4) )
        {
          v11 = *(_QWORD *)(v4 + 16);
          if ( v11 )
          {
            v5 = (*(_QWORD *)(v4 + 16) - *(_QWORD *)(v4 + 24)) >> 32;
            v6 = *(_DWORD *)(v4 + 16) - *(_DWORD *)(v4 + 24);
            v4 = (unsigned __int64)(1000LL * (*(_QWORD *)(v4 + 16) - *(_QWORD *)(v4 + 24))) >> 32;
            v7 = 1000 * __PAIR64__(v5, v6) / v11;
          }
          else
          {
            LODWORD(v7) = 1000;
          }
          DrawPie(*(_DWORD *)(a2 + 24), a2 + 28, v7, *(_DWORD *)(a1 + 72), v4);
        }
      }
      break;
  }
}
