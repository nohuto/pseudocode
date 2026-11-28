/*
 * XREFs of ?SetSite@CPreviewThumbnailInner@@UAGJPAUIUnknown@@@Z @ 0x698B7830
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_ConnectToView@CPreviewThumbnailInner@@AAEJH@Z @ 0x698B7E5B (-_ConnectToView@CPreviewThumbnailInner@@AAEJH@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CPreviewThumbnailInner::SetSite(CPreviewThumbnailInner *this, struct IUnknown *punk)
{
  void *ppvOut; // [esp+Ch] [ebp-8h] BYREF

  if ( *((int *)this + 19) >= 0
    && IUnknown_QueryService(
         *((IUnknown **)this + 1),
         &_GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
         &_GUID_42f85136_db7e_439c_85f1_e4075d135fc8,
         &ppvOut) >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, void *, _DWORD))(*(_DWORD *)ppvOut + 32))(
      *(_DWORD *)(*(_DWORD *)ppvOut + 32),
      ppvOut,
      *((_DWORD *)this + 20));
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
  *((_DWORD *)this + 19) = -2147467259;
  IUnknown_Set((IUnknown **)this + 1, punk);
  if ( IUnknown_QueryService(
         *((IUnknown **)this + 1),
         &_GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
         &_GUID_42f85136_db7e_439c_85f1_e4075d135fc8,
         &ppvOut) >= 0 )
  {
    *((_DWORD *)this + 19) = (*(int (__thiscall **)(_DWORD, void *, char *, char *))(*(_DWORD *)ppvOut + 28))(
                               *(_DWORD *)(*(_DWORD *)ppvOut + 28),
                               ppvOut,
                               this != (CPreviewThumbnailInner *)136 ? (char *)this + 20 : 0,
                               (char *)this + 80);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
  return CPreviewThumbnailInner::_ConnectToView((CPreviewThumbnailInner *)((char *)this - 136), punk != 0);
}
