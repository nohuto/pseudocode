/*
 * XREFs of _GetHighQualityStockIcon@16 @ 0x69AA650B
 * Callers:
 *     _SHStampIcon@16 @ 0x69AA669F (_SHStampIcon@16.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _GetStockIconIndexAndSystemIL@20 @ 0x69A64FF8 (_GetStockIconIndexAndSystemIL@20.c)
 */

HRESULT __fastcall GetHighQualityStockIcon(SHSTOCKICONID a1, _DWORD *a2, unsigned int a3, int a4)
{
  HRESULT StockIconIndexAndSystemIL; // esi
  unsigned int v7; // [esp+8h] [ebp-Ch] BYREF
  void *v8; // [esp+Ch] [ebp-8h] BYREF

  v8 = 0;
  *a2 = 0;
  StockIconIndexAndSystemIL = GetStockIconIndexAndSystemIL(a1, (int *)&v7, &v8, a3, a4);
  if ( StockIconIndexAndSystemIL >= 0 )
    StockIconIndexAndSystemIL = (*(int (__thiscall **)(_DWORD, void *, unsigned int, int, _DWORD *))(*(_DWORD *)v8 + 40))(
                                  *(_DWORD *)(*(_DWORD *)v8 + 40),
                                  v8,
                                  v7,
                                  0x10000,
                                  a2);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v8);
  return StockIconIndexAndSystemIL;
}
