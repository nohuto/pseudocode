/*
 * XREFs of ?s_CreateInstance@COperationStatusTileRateChart@@SGJKPAVCChartView@@W4OPERATION_TYPE@@PAUHWND__@@PAPAV1@@Z @ 0x69B2D093
 * Callers:
 *     ?_CreateRateChart@COperationStatusTile@@AAEJKPAVOperationTileElement@@@Z @ 0x69B2398E (-_CreateRateChart@COperationStatusTile@@AAEJKPAVOperationTileElement@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??0COperationStatusTileRateChart@@AAE@KPAVCChartView@@W4OPERATION_TYPE@@@Z @ 0x69B1B3C5 (--0COperationStatusTileRateChart@@AAE@KPAVCChartView@@W4OPERATION_TYPE@@@Z.c)
 *     ??_GCOperationStatusTileRateChart@@QAEPAXI@Z @ 0x69B1BE87 (--_GCOperationStatusTileRateChart@@QAEPAXI@Z.c)
 *     ?_Initialize@COperationStatusTileRateChart@@AAEJPAUHWND__@@@Z @ 0x69B2614A (-_Initialize@COperationStatusTileRateChart@@AAEJPAUHWND__@@@Z.c)
 */

int __fastcall COperationStatusTileRateChart::s_CreateInstance(
        int a1,
        DirectUI::Element *a2,
        int a3,
        HWND hWnd,
        char **a5)
{
  char *v5; // esi
  char *v6; // eax
  int v7; // edi
  unsigned int v8; // ecx

  v5 = 0;
  *a5 = 0;
  if ( !hWnd || !IsWindow(hWnd) )
    return -2147024809;
  v6 = (char *)operator new(0x800u);
  if ( v6 )
    v5 = COperationStatusTileRateChart::COperationStatusTileRateChart(v6, a1, a2, a3);
  if ( !v5 )
    return -2147024882;
  v7 = COperationStatusTileRateChart::_Initialize((COperationStatusTileRateChart *)v5, hWnd);
  if ( v7 < 0 )
    COperationStatusTileRateChart::`scalar deleting destructor'((COperationStatusTileRateChart *)v5, v8);
  else
    *a5 = v5;
  return v7;
}
