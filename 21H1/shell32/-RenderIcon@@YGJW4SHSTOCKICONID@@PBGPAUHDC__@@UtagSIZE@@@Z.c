/*
 * XREFs of ?RenderIcon@@YGJW4SHSTOCKICONID@@PBGPAUHDC__@@UtagSIZE@@@Z @ 0x69CB0CFB
 * Callers:
 *     ?GetFinalBitmap@CStackComposer@@UAGJPAPAUHBITMAP__@@@Z @ 0x69CB08A0 (-GetFinalBitmap@CStackComposer@@UAGJPAPAUHBITMAP__@@@Z.c)
 *     ?SetForeground@CStackComposer@@UAGJKH@Z @ 0x69CB11C0 (-SetForeground@CStackComposer@@UAGJKH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHGetFileInfoW@20 @ 0x699138FB (_SHGetFileInfoW@20.c)
 *     _SHGetImageList@12 @ 0x69952310 (_SHGetImageList@12.c)
 *     _SHGetStockIconInfo@12 @ 0x6995F4B0 (_SHGetStockIconInfo@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

HRESULT __userpurge RenderIcon@<eax>(
        _WORD *a1@<edx>,
        SHSTOCKICONID a2@<ecx>,
        DWORD dwFileAttributes,
        const unsigned __int16 *a4,
        HDC a5,
        struct tagSIZE a6)
{
  int iSysImageIndex; // ebx
  HRESULT v8; // edi
  size_t v10; // [esp-4h] [ebp-53Ch]
  UINT v11; // [esp+4h] [ebp-534h]
  void *ppvObj; // [esp+10h] [ebp-528h] BYREF
  unsigned int v13; // [esp+14h] [ebp-524h]
  unsigned int v14[18]; // [esp+18h] [ebp-520h] BYREF
  SHSTOCKICONINFO psii; // [esp+60h] [ebp-4D8h] BYREF
  WCHAR pszPath; // [esp+278h] [ebp-2C0h] BYREF
  int v17; // [esp+27Ch] [ebp-2BCh]

  iSysImageIndex = -1;
  v13 = dwFileAttributes;
  if ( a2 )
  {
    LODWORD(v10) = 532;
    memset(&psii.hIcon, 0, v10);
    psii.cbSize = 536;
    v8 = SHGetStockIconInfo(a2, 0x4000u, &psii);
    if ( v8 < 0 )
      return v8;
    iSysImageIndex = psii.iSysImageIndex;
  }
  else if ( *a1 )
  {
    v8 = -2147467259;
    if ( !(unsigned int)SHGetFileInfoW(&pszPath, dwFileAttributes, (SHFILEINFOW *)0x4000, HIDWORD(v10), v11) )
      return v8;
    v8 = 0;
    iSysImageIndex = v17 & 0xFFFFFF;
  }
  else
  {
    v8 = 0;
  }
  if ( iSysImageIndex != -1 )
  {
    ppvObj = 0;
    v8 = SHGetImageList(4, &_GUID_46eb5926_582e_4017_9fdf_e8998daa0950, &ppvObj);
    if ( v8 >= 0 )
    {
      v14[3] = v13;
      v14[6] = (unsigned int)a4;
      v14[7] = (unsigned int)a5;
      v14[10] = -16777216;
      v14[11] = -16777216;
      v14[1] = 0;
      v14[8] = 0;
      v14[9] = 0;
      memset(&v14[13], 0, 16);
      v14[4] = 0;
      v14[5] = 0;
      v14[0] = 68;
      v14[2] = iSysImageIndex;
      v14[12] = 1;
      v8 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)ppvObj + 32))(
             *(_DWORD *)(*(_DWORD *)ppvObj + 32),
             ppvObj,
             v14);
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppvObj);
  }
  return v8;
}
