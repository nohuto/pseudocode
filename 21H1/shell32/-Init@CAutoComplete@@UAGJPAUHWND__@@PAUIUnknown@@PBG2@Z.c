/*
 * XREFs of ?Init@CAutoComplete@@UAGJPAUHWND__@@PAUIUnknown@@PBG2@Z @ 0x698C1F60
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Release@CACJobManager@@UAGKXZ @ 0x698C0E50 (-Release@CACJobManager@@UAGKXZ.c)
 *     ?_CommonInit@CAutoComplete@@IAEJPAUHWND__@@PBG1@Z @ 0x698C1BB3 (-_CommonInit@CAutoComplete@@IAEJPAUHWND__@@PBG1@Z.c)
 */

int __stdcall CAutoComplete::Init(
        CACJobManager **this,
        HWND a2,
        struct IUnknown *a3,
        unsigned __int16 *a4,
        unsigned __int16 *a5)
{
  int v5; // edi
  CACJobManager *v6; // esi
  HANDLE MutexW; // eax
  CACJobManager *v9; // eax

  v5 = -2147024809;
  if ( a2 )
  {
    if ( a3 )
    {
      v5 = CAutoComplete::_CommonInit((CAutoComplete *)this, (int)this, a2, a4, a5);
      if ( v5 >= 0 )
      {
        if ( this[278] )
        {
          return -2147418113;
        }
        else
        {
          v5 = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, GUID *, CACJobManager **))a3->QueryInterface)(
                 a3->QueryInterface,
                 a3,
                 &_GUID_00000101_0000_0000_c000_000000000046,
                 this + 278);
          if ( v5 >= 0 )
          {
            ((void (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, GUID *, CACJobManager **))a3->QueryInterface)(
              a3->QueryInterface,
              a3,
              &_GUID_77a130b0_94fd_11d0_a544_00c04fd7d062,
              this + 279);
            v6 = this[9];
            MutexW = CreateMutexW(0, 0, 0);
            *((_DWORD *)v6 + 5) = MutexW;
            if ( !MutexW )
            {
              v9 = this[9];
              this[9] = 0;
              if ( v9 )
                CACJobManager::Release(v9);
              return -2147467259;
            }
          }
        }
      }
    }
  }
  return v5;
}
