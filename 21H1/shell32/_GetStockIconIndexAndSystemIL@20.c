/*
 * XREFs of _GetStockIconIndexAndSystemIL@20 @ 0x69A64FF8
 * Callers:
 *     _GetHighQualityStockIcon@16 @ 0x69AA650B (_GetHighQualityStockIcon@16.c)
 *     ?s_DrawIcon@CFolderThumbnail@@CGJW4SHSTOCKICONID@@PAUHDC__@@UtagSIZE@@H@Z @ 0x69C45EC6 (-s_DrawIcon@CFolderThumbnail@@CGJW4SHSTOCKICONID@@PAUHDC__@@UtagSIZE@@H@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHGetImageList@12 @ 0x69952310 (_SHGetImageList@12.c)
 *     _SHGetStockIconInfo@12 @ 0x6995F4B0 (_SHGetStockIconInfo@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

HRESULT __fastcall GetStockIconIndexAndSystemIL(SHSTOCKICONID siid, int *a2, _DWORD *a3, unsigned int a4, int a5)
{
  HRESULT v7; // esi
  void *v8; // eax
  size_t v10; // [esp-4h] [ebp-234h]
  void *ppvObj; // [esp+Ch] [ebp-224h] BYREF
  SHSTOCKICONINFO psii; // [esp+10h] [ebp-220h] BYREF

  LODWORD(v10) = 532;
  *a2 = -1;
  *a3 = 0;
  memset(&psii.hIcon, 0, v10);
  psii.cbSize = 536;
  v7 = SHGetStockIconInfo(siid, 0x4000u, &psii);
  if ( v7 >= 0 )
  {
    ppvObj = 0;
    v7 = SHGetImageList(-1, &_GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, &ppvObj);
    if ( v7 >= 0 )
    {
      v7 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, int))(*(_DWORD *)ppvObj + 128))(
             *(_DWORD *)(*(_DWORD *)ppvObj + 128),
             ppvObj,
             a4,
             a5);
      if ( v7 >= 0 )
      {
        v8 = ppvObj;
        ppvObj = 0;
        *a3 = v8;
        *a2 = psii.iSysImageIndex;
      }
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppvObj);
  }
  return v7;
}
