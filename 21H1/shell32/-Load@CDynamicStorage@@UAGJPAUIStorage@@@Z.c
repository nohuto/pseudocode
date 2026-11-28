/*
 * XREFs of ?Load@CDynamicStorage@@UAGJPAUIStorage@@@Z @ 0x69B9E620
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?AddIDList@CDynamicStorage@@UAGJKPAPBU_ITEMIDLIST_ABSOLUTE@@W4tagDSTGF@@@Z @ 0x69B9E2A0 (-AddIDList@CDynamicStorage@@UAGJKPAPBU_ITEMIDLIST_ABSOLUTE@@W4tagDSTGF@@@Z.c)
 */

va_list __userpurge CDynamicStorage::Load@<eax>(va_list a1@<edi>, CDynamicStorage *this, struct IStorage *a3)
{
  struct IStorage *v3; // esi
  int i; // ebx
  int v5; // eax
  void *v7; // [esp+14h] [ebp-54h] BYREF
  void *v8; // [esp+18h] [ebp-50h] BYREF
  LPITEMIDLIST ppidl; // [esp+1Ch] [ebp-4Ch] BYREF
  LPVOID ppv; // [esp+20h] [ebp-48h] BYREF
  unsigned __int16 v11[32]; // [esp+24h] [ebp-44h] BYREF

  v3 = a3;
  for ( i = 0; ; ++i )
  {
    a1 = (va_list)StringCchPrintfW(a1, v11, 32, L"Item %d", i);
    if ( (int)a1 >= 0 )
      break;
LABEL_14:
    if ( (int)a1 < 0 )
      return a1;
  }
  v5 = ((int (__thiscall *)(HRESULT (__cdecl *)(IStorage *__hidden, const OLECHAR *, void *, DWORD, DWORD, IStream **), struct IStorage *, unsigned __int16 *, _DWORD, int, _DWORD, void **))v3->OpenStream)(
         v3->OpenStream,
         a3,
         v11,
         0,
         18,
         0,
         &v7);
  a1 = (va_list)v5;
  if ( v5 >= 0 )
  {
    a1 = (va_list)CoCreateInstance(&CLSID_ShellLink, 0, 3u, &_GUID_000214f9_0000_0000_c000_000000000046, &ppv);
    if ( (int)a1 >= 0 )
    {
      a1 = (va_list)(**(int (__thiscall ***)(_DWORD, LPVOID, GUID *, void **))ppv)(
                      **(_DWORD **)ppv,
                      ppv,
                      &_GUID_00000109_0000_0000_c000_000000000046,
                      &v8);
      if ( (int)a1 >= 0 )
      {
        a1 = (va_list)(*(int (__thiscall **)(_DWORD, void *, void *))(*(_DWORD *)v8 + 20))(
                        *(_DWORD *)(*(_DWORD *)v8 + 20),
                        v8,
                        v7);
        if ( (int)a1 >= 0 )
        {
          a1 = (va_list)SHGetIDListFromObject((IUnknown *)ppv, &ppidl);
          if ( (int)a1 >= 0 )
          {
            a1 = (va_list)CDynamicStorage::AddIDList(a1, (int)this - 4, 1u, (int)&ppidl, 0);
            CoTaskMemFree(ppidl);
          }
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
      }
      (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
    goto LABEL_13;
  }
  if ( v5 != -2147287038 )
  {
LABEL_13:
    v3 = a3;
    goto LABEL_14;
  }
  return 0;
}
