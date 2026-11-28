/*
 * XREFs of ?SetLastVisitedFolder@@YGJPBG0PAUIShellItem@@@Z @ 0x103CF0F0
 * Callers:
 *     ?PersistLastLocation@CPickerStatePersistence@@QAEJPAUIShellItem@@@Z @ 0x1033C148 (-PersistLastLocation@CPickerStatePersistence@@QAEJPAUIShellItem@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _CoCreateInstance@20 @ 0x10126C8E (_CoCreateInstance@20.c)
 *     _LocalFree@4 @ 0x10127CEF (_LocalFree@4.c)
 *     ?CreateLastVisitedItem@@YGJPBGPBU_ITEMIDLIST_ABSOLUTE@@PAKPAPAE@Z @ 0x103CEF38 (-CreateLastVisitedItem@@YGJPBGPBU_ITEMIDLIST_ABSOLUTE@@PAKPAPAE@Z.c)
 *     ?_IsInTempDirectory@@YGHPAUIShellItem@@@Z @ 0x103CF231 (-_IsInTempDirectory@@YGHPAUIShellItem@@@Z.c)
 */

HRESULT __userpurge SetLastVisitedFolder@<eax>(
        unsigned __int16 *a1@<edx>,
        void *a2@<ecx>,
        unsigned int *a3@<edi>,
        int a4@<esi>,
        IUnknown *punk,
        const unsigned __int16 *a6,
        struct IShellItem *a7)
{
  HRESULT v9; // edi
  struct IShellItem *v11; // [esp+0h] [ebp-18h]
  unsigned __int8 **v12; // [esp+0h] [ebp-18h]
  unsigned __int16 v13[2]; // [esp+4h] [ebp-14h] BYREF
  int v14; // [esp+8h] [ebp-10h] BYREF
  LPITEMIDLIST ppidl; // [esp+Ch] [ebp-Ch] BYREF
  HLOCAL hMem; // [esp+10h] [ebp-8h] BYREF
  LPVOID ppv; // [esp+14h] [ebp-4h] BYREF

  hMem = a2;
  if ( _IsInTempDirectory(v11) )
    return -2147467259;
  v9 = SHGetIDListFromObject(punk, &ppidl);
  if ( v9 >= 0 )
  {
    v9 = CoCreateInstance(&CLSID_MruLongList, 0, 3u, &_GUID_d2c22919_91f5_4284_8807_58a2d64e561c, &ppv);
    if ( v9 >= 0 )
    {
      v9 = (*(int (__thiscall **)(_DWORD, LPVOID, int, int, int, HLOCAL, _DWORD, int))(*(_DWORD *)ppv + 12))(
             *(_DWORD *)(*(_DWORD *)ppv + 12),
             ppv,
             25,
             1,
             -2147483647,
             hMem,
             0,
             a4);
      if ( v9 >= 0 )
      {
        if ( (*(int (__thiscall **)(_DWORD, LPVOID, unsigned __int16 *, unsigned int, int *))(*(_DWORD *)ppv + 24))(
               *(_DWORD *)(*(_DWORD *)ppv + 24),
               ppv,
               a1,
               2 * wcslen(a1) + 2,
               &v14) >= 0 )
          v9 = (*(int (__thiscall **)(_DWORD, LPVOID, int))(*(_DWORD *)ppv + 36))(
                 *(_DWORD *)(*(_DWORD *)ppv + 36),
                 ppv,
                 v14);
        if ( v9 >= 0 )
        {
          v9 = CreateLastVisitedItem(ppidl, (char *)a1, v13, &hMem, a3, v12);
          if ( v9 >= 0 )
          {
            v9 = (*(int (__thiscall **)(_DWORD, LPVOID, HLOCAL, _DWORD, _DWORD))(*(_DWORD *)ppv + 16))(
                   *(_DWORD *)(*(_DWORD *)ppv + 16),
                   ppv,
                   hMem,
                   *(_DWORD *)v13,
                   0);
            LocalFree(hMem);
          }
        }
      }
      (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
    ILFree(ppidl);
  }
  return v9;
}
