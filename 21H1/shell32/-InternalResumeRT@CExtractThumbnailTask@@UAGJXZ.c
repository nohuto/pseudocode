/*
 * XREFs of ?InternalResumeRT@CExtractThumbnailTask@@UAGJXZ @ 0x69B0B510
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_BitmapReady@CExtractThumbnailTask@@AAEJPAUHBITMAP__@@@Z @ 0x69B0B735 (-_BitmapReady@CExtractThumbnailTask@@AAEJPAUHBITMAP__@@@Z.c)
 */

HRESULT __stdcall CExtractThumbnailTask::InternalResumeRT(LPCITEMIDLIST *this)
{
  HRESULT v1; // esi
  HBITMAP v3; // [esp+10h] [ebp-18h] BYREF
  void *ppv[5]; // [esp+14h] [ebp-14h] BYREF

  ppv[0] = 0;
  ppv[4] = 0;
  v1 = SHCreateItemFromIDList(this[10], &_GUID_bcc18b79_ba16_442f_80c4_8a59c30c463b, ppv);
  if ( v1 >= 0 )
  {
    v1 = (*(int (__thiscall **)(_DWORD, void *, LPCITEMIDLIST, LPCITEMIDLIST, _DWORD, HBITMAP *))(*(_DWORD *)ppv[0] + 12))(
           *(_DWORD *)(*(_DWORD *)ppv[0] + 12),
           ppv[0],
           this[11],
           this[12],
           0,
           &v3);
    if ( v1 >= 0 )
      v1 = CExtractThumbnailTask::_BitmapReady((CExtractThumbnailTask *)this, v3);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)ppv);
  return v1;
}
