/*
 * XREFs of ?Save@CDynamicStorage@@UAGJPAUIStorage@@H@Z @ 0x69B9EC50
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

va_list __stdcall CDynamicStorage::Save(HDPA *this, struct IStorage *a2, int a3)
{
  HDPA *v3; // eax
  struct IStorage *v4; // esi
  va_list v5; // edi
  int v6; // ebx
  int *v7; // eax
  int v8; // eax
  IUnknown **Ptr; // eax
  INT_PTR v11; // [esp-4h] [ebp-6Ch]
  void *v12; // [esp+14h] [ebp-54h] BYREF
  void *v13; // [esp+18h] [ebp-50h] BYREF
  LPITEMIDLIST ppidl; // [esp+1Ch] [ebp-4Ch] BYREF
  LPVOID ppv; // [esp+20h] [ebp-48h] BYREF
  unsigned __int16 v16[32]; // [esp+24h] [ebp-44h] BYREF

  v3 = this;
  v4 = a2;
  v5 = 0;
  v6 = 0;
  do
  {
    v7 = (int *)v3[2];
    if ( v7 )
      v8 = *v7;
    else
      v8 = 0;
    if ( v6 >= v8 )
      break;
    v5 = (va_list)StringCchPrintfW(v5, v16, 32, L"Item %d", v6);
    if ( (int)v5 >= 0 )
    {
      v5 = (va_list)((int (__thiscall *)(HRESULT (__cdecl *)(IStorage *__hidden, const OLECHAR *, DWORD, DWORD, DWORD, IStream **), struct IStorage *, unsigned __int16 *, int, _DWORD, _DWORD, void **))v4->CreateStream)(
                      v4->CreateStream,
                      a2,
                      v16,
                      4114,
                      0,
                      0,
                      &v12);
      if ( (int)v5 >= 0 )
      {
        v5 = (va_list)CoCreateInstance(&CLSID_ShellLink, 0, 3u, &_GUID_000214f9_0000_0000_c000_000000000046, &ppv);
        if ( (int)v5 >= 0 )
        {
          v5 = (va_list)(**(int (__thiscall ***)(_DWORD, LPVOID, GUID *, void **))ppv)(
                          **(_DWORD **)ppv,
                          ppv,
                          &_GUID_00000109_0000_0000_c000_000000000046,
                          &v13);
          if ( (int)v5 >= 0 )
          {
            LODWORD(v11) = v6;
            Ptr = (IUnknown **)g_pfn_DPA_GetPtr(this[2], v11);
            v5 = (va_list)SHGetIDListFromObject(Ptr[1], &ppidl);
            if ( (int)v5 >= 0 )
            {
              v5 = (va_list)(*(int (__thiscall **)(_DWORD, LPVOID, LPITEMIDLIST))(*(_DWORD *)ppv + 20))(
                              *(_DWORD *)(*(_DWORD *)ppv + 20),
                              ppv,
                              ppidl);
              if ( (int)v5 >= 0 )
                (*(void (__thiscall **)(_DWORD, void *, void *, int))(*(_DWORD *)v13 + 24))(
                  *(_DWORD *)(*(_DWORD *)v13 + 24),
                  v13,
                  v12,
                  1);
              CoTaskMemFree(ppidl);
            }
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
          }
          (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
      }
      v4 = a2;
    }
    v3 = this;
    ++v6;
  }
  while ( (int)v5 >= 0 );
  return v5;
}
