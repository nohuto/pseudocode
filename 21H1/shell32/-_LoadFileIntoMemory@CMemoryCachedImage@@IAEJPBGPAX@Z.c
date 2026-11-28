/*
 * XREFs of ?_LoadFileIntoMemory@CMemoryCachedImage@@IAEJPBGPAX@Z @ 0x6992F855
 * Callers:
 *     ?_CreateImageResources@CMemoryCachedImage@@IAEJPAX@Z @ 0x6992F81A (-_CreateImageResources@CMemoryCachedImage@@IAEJPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     PrefetchFile @ 0x6992F93D (PrefetchFile.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CMemoryCachedImage::_LoadFileIntoMemory(CMemoryCachedImage *this, LPCWSTR pszFile, void *a3)
{
  HRESULT StreamOnHGlobal; // ebx
  HGLOBAL v5; // eax
  SIZE_T v7; // [esp-4h] [ebp-1Ch]
  IStream *ppstm; // [esp+Ch] [ebp-Ch] BYREF
  int v9; // [esp+10h] [ebp-8h] BYREF

  PrefetchFile(pszFile, (int)this);
  StreamOnHGlobal = SHCreateStreamOnFileEx(pszFile, 0, 0x80u, 0, 0, &ppstm);
  if ( StreamOnHGlobal >= 0 )
  {
    LODWORD(v7) = *((_DWORD *)this + 137);
    v5 = GlobalAlloc(0, v7);
    *((_DWORD *)this + 140) = v5;
    StreamOnHGlobal = -2147024882;
    if ( v5 )
    {
      if ( ((int (__thiscall *)(HRESULT (__cdecl *)(ISequentialStream *__hidden, void *, ULONG, ULONG *), IStream *, HGLOBAL, _DWORD, int *))ppstm->Read)(
             ppstm->Read,
             ppstm,
             v5,
             *((_DWORD *)this + 137),
             &v9) < 0
        || v9 != *((_DWORD *)this + 137)
        || (StreamOnHGlobal = CreateStreamOnHGlobal(*((HGLOBAL *)this + 140), 1, (LPSTREAM *)this + 1),
            StreamOnHGlobal < 0) )
      {
        GlobalFree(*((HGLOBAL *)this + 140));
        *((_DWORD *)this + 140) = 0;
      }
    }
    if ( !*((_DWORD *)this + 1) )
      StreamOnHGlobal = -2147467259;
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IStream *))ppstm->Release)(ppstm->Release, ppstm);
  }
  return StreamOnHGlobal;
}
