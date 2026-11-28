/*
 * XREFs of ?s_DrawIcon@CFolderThumbnail@@CGJW4SHSTOCKICONID@@PAUHDC__@@UtagSIZE@@H@Z @ 0x69C45EC6
 * Callers:
 *     ?Extract@CFolderThumbnail@@UAGJPAPAUHBITMAP__@@@Z @ 0x69C44260 (-Extract@CFolderThumbnail@@UAGJPAPAUHBITMAP__@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _GetStockIconIndexAndSystemIL@20 @ 0x69A64FF8 (_GetStockIconIndexAndSystemIL@20.c)
 */

HRESULT __userpurge CFolderThumbnail::s_DrawIcon@<eax>(
        unsigned int a1@<edx>,
        SHSTOCKICONID a2@<ecx>,
        enum SHSTOCKICONID a3,
        HDC a4,
        struct tagSIZE a5,
        int a6)
{
  HRESULT StockIconIndexAndSystemIL; // esi
  int v9; // [esp+14h] [ebp-5Ch] BYREF
  void *v10; // [esp+18h] [ebp-58h] BYREF
  unsigned int v11[21]; // [esp+1Ch] [ebp-54h] BYREF

  v10 = 0;
  v11[20] = 0;
  StockIconIndexAndSystemIL = GetStockIconIndexAndSystemIL(a2, &v9, &v10, (unsigned int)a4, a5.cx);
  if ( StockIconIndexAndSystemIL >= 0 )
  {
    v11[11] = -1;
    v11[2] = v9 & 0xFFFFFF;
    v11[3] = a1;
    v11[1] = 0;
    v11[8] = 0;
    v11[12] = a3 != SIID_DOCNOASSOC;
    v11[9] = 0;
    memset(&v11[13], 0, 16);
    v11[4] = 0;
    v11[5] = 0;
    v11[0] = 68;
    v11[6] = (unsigned int)a4;
    v11[7] = a5.cx;
    v11[10] = -16777216;
    StockIconIndexAndSystemIL = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v10 + 32))(
                                  *(_DWORD *)(*(_DWORD *)v10 + 32),
                                  v10,
                                  v11);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v10);
  return StockIconIndexAndSystemIL;
}
