/*
 * XREFs of _ILCloneFirst@4 @ 0x699041B0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 */

LPITEMIDLIST __stdcall ILCloneFirst(LPCITEMIDLIST pidl)
{
  int v1; // edi
  int v2; // esi
  unsigned int cb; // ebx
  ITEMIDLIST *v4; // edi
  int v5; // esi
  size_t v7; // [esp-1Ch] [ebp-2Ch]
  size_t v8; // [esp-10h] [ebp-20h]
  SIZE_T v9; // [esp-Ch] [ebp-1Ch]
  int v10; // [esp+4h] [ebp-Ch]
  LPMALLOC ppMalloc; // [esp+8h] [ebp-8h] BYREF

  if ( !pidl )
    return 0;
  cb = pidl->mkid.cb;
  HIDWORD(v9) = v1;
  v4 = 0;
  if ( cb + 2 >= cb )
  {
    LODWORD(v9) = cb + 2;
    v4 = (ITEMIDLIST *)CoTaskMemAlloc(v9);
    if ( v4 )
    {
      HIDWORD(v8) = v2;
      v5 = 0;
      if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
      {
        v10 = ((int (__thiscall *)(SIZE_T (__cdecl *)(IMalloc *__hidden, void *), LPMALLOC, ITEMIDLIST *))ppMalloc->GetSize)(
                ppMalloc->GetSize,
                ppMalloc,
                v4);
        ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPMALLOC))ppMalloc->Release)(
          ppMalloc->Release,
          ppMalloc);
        v5 = v10;
      }
      LODWORD(v8) = v5;
      memset(v4, 0, v8);
      LODWORD(v7) = cb;
      memcpy(v4, pidl, v7);
      *(USHORT *)((char *)&v4->mkid.cb + cb) = 0;
    }
  }
  return v4;
}
