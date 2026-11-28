/*
 * XREFs of ?GetIDList@FileSystemInterruptSource@@UAGJPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x6993AE80
 * Callers:
 *     ?_GetIDListFromObjectWorker@@YGJPAUIUnknown@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x6993B8DF (-_GetIDListFromObjectWorker@@YGJPAUIUnknown@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 */

int __userpurge FileSystemInterruptSource::GetIDList@<eax>(
        int a1@<edi>,
        FileSystemInterruptSource *this,
        struct _ITEMIDLIST_ABSOLUTE **a3)
{
  unsigned __int16 *v3; // ecx
  int v4; // ebx
  int v5; // eax
  void *v6; // edi
  int v7; // esi
  int v8; // esi
  size_t v10; // [esp-18h] [ebp-30h]
  SIZE_T v11; // [esp-Ch] [ebp-24h]
  size_t v12; // [esp-Ch] [ebp-24h]
  unsigned int v13; // [esp+0h] [ebp-18h]
  void *Src; // [esp+8h] [ebp-10h]
  int v15; // [esp+Ch] [ebp-Ch]
  LPMALLOC ppMalloc; // [esp+10h] [ebp-8h] BYREF

  Src = (void *)*((_DWORD *)this + 5);
  if ( Src )
  {
    HIDWORD(v11) = a1;
    v3 = (unsigned __int16 *)*((_DWORD *)this + 5);
    v4 = 2;
    do
    {
      v5 = *v3;
      if ( !(_WORD)v5 )
        break;
      v4 += v5;
      v3 = (unsigned __int16 *)((char *)v3 + v5);
    }
    while ( v3 );
    LODWORD(v11) = v4;
    v6 = CoTaskMemAlloc(v11);
    if ( v6 )
    {
      v7 = 0;
      if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
      {
        v15 = ((int (__thiscall *)(SIZE_T (__cdecl *)(IMalloc *__hidden, void *), LPMALLOC, void *))ppMalloc->GetSize)(
                ppMalloc->GetSize,
                ppMalloc,
                v6);
        ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPMALLOC))ppMalloc->Release)(
          ppMalloc->Release,
          ppMalloc);
        v7 = v15;
      }
      LODWORD(v12) = v7;
      memset(v6, 0, v12);
      LODWORD(v10) = v4;
      memcpy(v6, Src, v10);
    }
    *a3 = (struct _ITEMIDLIST_ABSOLUTE *)v6;
    v8 = v6 != 0 ? 0 : -2147024882;
    if ( v6 )
      return 0;
  }
  else
  {
    v8 = -2147418113;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
    (void *)v8,
    v13,
    (const char *)a3,
    (int)Src);
  return v8;
}
