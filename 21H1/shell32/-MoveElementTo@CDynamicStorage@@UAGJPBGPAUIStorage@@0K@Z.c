/*
 * XREFs of ?MoveElementTo@CDynamicStorage@@UAGJPBGPAUIStorage@@0K@Z @ 0x69B9E790
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?OpenStorage@CDynamicStorage@@UAGJPBGPAUIStorage@@KPAPAGKPAPAU2@@Z @ 0x69B9EA90 (-OpenStorage@CDynamicStorage@@UAGJPBGPAUIStorage@@KPAPAGKPAPAU2@@Z.c)
 *     ?OpenStream@CDynamicStorage@@UAGJPBGPAXKKPAPAUIStream@@@Z @ 0x69B9EB20 (-OpenStream@CDynamicStorage@@UAGJPBGPAXKKPAPAUIStream@@@Z.c)
 */

int __stdcall CDynamicStorage::MoveElementTo(
        CDynamicStorage *this,
        unsigned __int16 *a2,
        struct IStorage *a3,
        const unsigned __int16 *a4,
        unsigned int a5)
{
  int v5; // edi
  struct IStorage *v7; // [esp+10h] [ebp-10h] BYREF
  struct IStream *v8; // [esp+14h] [ebp-Ch] BYREF
  CDynamicStorage *v9; // [esp+18h] [ebp-8h] BYREF

  v9 = this;
  if ( !a2 || !a3 || !a4 || a5 != 1 )
    return -2147024809;
  if ( CDynamicStorage::OpenStorage(this, a2, 0, 0, 0, 0, &v7) < 0 )
  {
    v5 = CDynamicStorage::OpenStream(v9, a2, 0, 0, 0, &v8);
    if ( v5 >= 0 )
    {
      v5 = ((int (__thiscall *)(HRESULT (__cdecl *)(IStorage *__hidden, const OLECHAR *, DWORD, DWORD, DWORD, IStream **), struct IStorage *, const unsigned __int16 *, int, _DWORD, _DWORD, CDynamicStorage **))a3->CreateStream)(
             a3->CreateStream,
             a3,
             a4,
             4097,
             0,
             0,
             &v9);
      if ( v5 >= 0 )
      {
        v5 = ((int (__thiscall *)(HRESULT (__cdecl *)(IStream *__hidden, IStream *, ULARGE_INTEGER, ULARGE_INTEGER *, ULARGE_INTEGER *), struct IStream *, CDynamicStorage *, int, int, _DWORD, _DWORD))v8->CopyTo)(
               v8->CopyTo,
               v8,
               v9,
               -1,
               -1,
               0,
               0);
        (*(void (__thiscall **)(_DWORD, CDynamicStorage *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
      }
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IStream *))v8->Release)(v8->Release, v8);
    }
  }
  else
  {
    v5 = ((int (__thiscall *)(HRESULT (__cdecl *)(IStorage *__hidden, const OLECHAR *, DWORD, DWORD, DWORD, IStorage **), struct IStorage *, const unsigned __int16 *, int, _DWORD, _DWORD, struct IStream **))a3->CreateStorage)(
           a3->CreateStorage,
           a3,
           a4,
           4097,
           0,
           0,
           &v8);
    if ( v5 >= 0 )
      return ((int (__thiscall *)(HRESULT (__cdecl *)(IStorage *__hidden, DWORD, const IID *, SNB, IStorage *), struct IStorage *, _DWORD, _DWORD, _DWORD, struct IStream *))v7->CopyTo)(
               v7->CopyTo,
               v7,
               0,
               0,
               0,
               v8);
  }
  return v5;
}
