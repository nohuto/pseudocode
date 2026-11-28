/*
 * XREFs of ?_SaveFileToDisk@CMemoryCachedImage@@IAEJPBG@Z @ 0x69C8F21F
 * Callers:
 *     ?Init@CTranscodedImage@@UAEJPBG_N11@Z @ 0x69914820 (-Init@CTranscodedImage@@UAEJPBG_N11@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_CreateImageResources@CMemoryCachedImage@@IAEJPAX@Z @ 0x6992F81A (-_CreateImageResources@CMemoryCachedImage@@IAEJPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CMemoryCachedImage::_SaveFileToDisk(CMemoryCachedImage *this, LPCWSTR pszFile)
{
  HRESULT ImageResources; // edi
  int v4; // edi
  int (__thiscall *v5)(_DWORD, _DWORD, IStream *, int, _DWORD, _DWORD, _DWORD); // ecx
  int v7; // [esp+24h] [ebp-10h]
  IStream *ppstm; // [esp+2Ch] [ebp-8h] BYREF

  ImageResources = CMemoryCachedImage::_CreateImageResources((WCHAR *)this, this);
  if ( ImageResources >= 0 )
  {
    ImageResources = SHCreateStreamOnFileEx(pszFile, 0x1021u, 0x80u, 1, 0, &ppstm);
    if ( ImageResources >= 0 )
    {
      v4 = *((_DWORD *)this + 137);
      v7 = v4;
      IStream_Reset(*((IStream **)this + 1));
      ImageResources = ((int (__thiscall *)(HRESULT (__cdecl *)(IStream *__hidden, ULARGE_INTEGER), IStream *, int, _DWORD))ppstm->SetSize)(
                         ppstm->SetSize,
                         ppstm,
                         v4,
                         0);
      if ( ImageResources >= 0 )
      {
        v5 = *(int (__thiscall **)(_DWORD, _DWORD, IStream *, int, _DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 1) + 28);
        ImageResources = v5(v5, *((_DWORD *)this + 1), ppstm, v7, 0, 0, 0);
        if ( ImageResources >= 0 )
          ImageResources = ((int (__thiscall *)(HRESULT (__cdecl *)(IStream *__hidden, DWORD), IStream *, int))ppstm->Commit)(
                             ppstm->Commit,
                             ppstm,
                             4);
      }
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IStream *))ppstm->Release)(ppstm->Release, ppstm);
    }
  }
  return ImageResources;
}
