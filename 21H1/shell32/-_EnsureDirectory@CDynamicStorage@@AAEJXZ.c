/*
 * XREFs of ?_EnsureDirectory@CDynamicStorage@@AAEJXZ @ 0x69B9EE36
 * Callers:
 *     ?CreateStream@CDynamicStorage@@UAGJPBGKKKPAPAUIStream@@@Z @ 0x69B9E420 (-CreateStream@CDynamicStorage@@UAGJPBGKKKPAPAUIStream@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHBindToObject@20 @ 0x6993B580 (_SHBindToObject@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     _ILCreateFromPathEx@20 @ 0x69AAB4E4 (_ILCreateFromPathEx@20.c)
 *     _StgMakeUniqueName@20 @ 0x69AEE190 (_StgMakeUniqueName@20.c)
 */

HRESULT __thiscall CDynamicStorage::_EnsureDirectory(void **this)
{
  HRESULT UniqueName; // esi
  void **v3; // edi
  size_t v5; // [esp-4h] [ebp-274h]
  unsigned int v6[19]; // [esp+10h] [ebp-260h] BYREF
  LPCITEMIDLIST pidl; // [esp+5Ch] [ebp-214h] BYREF
  WCHAR Buffer[262]; // [esp+60h] [ebp-210h] BYREF

  UniqueName = 0;
  v3 = this + 5;
  if ( !this[5] )
  {
    UniqueName = -2147467259;
    if ( GetTempPathW(0x104u, Buffer) )
    {
      UniqueName = ILCreateFromPathEx(Buffer, 2, (LPITEMIDLIST *)&pidl, 0);
      if ( UniqueName >= 0 )
      {
        UniqueName = SHBindToObject(0, pidl, 0, &_GUID_0000000b_0000_0000_c000_000000000046, this + 6);
        if ( UniqueName >= 0 )
        {
          UniqueName = StgMakeUniqueName(
                         (IStorage *)this[6],
                         L"dynastg",
                         2u,
                         &_GUID_0000000b_0000_0000_c000_000000000046,
                         v3);
          if ( UniqueName < 0
            || (LODWORD(v5) = 72,
                memset(v6, 0, v5),
                UniqueName = (*(int (__thiscall **)(_DWORD, void *, unsigned int *, _DWORD))(*(_DWORD *)*v3 + 68))(
                               *(_DWORD *)(*(_DWORD *)*v3 + 68),
                               *v3,
                               v6,
                               0),
                UniqueName < 0) )
          {
            SafeRelease<IBrowserProgressSessionProvider>((int *)this + 6);
            SafeRelease<IBrowserProgressSessionProvider>((int *)v3);
          }
          else
          {
            this[7] = (void *)v6[0];
          }
        }
        CoTaskMemFree((LPVOID)pidl);
      }
    }
  }
  return UniqueName;
}
