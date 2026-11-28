/*
 * XREFs of ?GetLastVisitedFolder@@YGJPBG0PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x103CEFBB
 * Callers:
 *     ?GetLastLocation@CPickerStatePersistence@@QAEJPAPAUIShellItem@@@Z @ 0x1033BE61 (-GetLastLocation@CPickerStatePersistence@@QAEJPAPAUIShellItem@@@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x100AD22E (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _CoCreateInstance@20 @ 0x10126C8E (_CoCreateInstance@20.c)
 *     _LocalFree@4 @ 0x10127CEF (_LocalFree@4.c)
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x1020E9D8 (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     _IsValidPIDL@4 @ 0x103CEF26 (_IsValidPIDL@4.c)
 */

HRESULT __userpurge GetLastVisitedFolder@<eax>(
        const unsigned __int16 *a1@<edx>,
        int a2@<ecx>,
        int a3@<esi>,
        LPITEMIDLIST *a4,
        const unsigned __int16 *a5,
        struct _ITEMIDLIST_ABSOLUTE **a6)
{
  HRESULT v7; // edi
  char *v8; // ebx
  const ITEMIDLIST *v9; // ecx
  unsigned int v11; // [esp+0h] [ebp-1Ch]
  void **v12; // [esp+4h] [ebp-18h]
  unsigned int v13; // [esp+8h] [ebp-14h]
  HLOCAL hMem; // [esp+Ch] [ebp-10h] BYREF
  int v15; // [esp+10h] [ebp-Ch] BYREF
  void *v16; // [esp+14h] [ebp-8h] BYREF
  LPVOID ppv; // [esp+18h] [ebp-4h] BYREF

  v15 = a2;
  v7 = CoCreateInstance(&CLSID_MruLongList, 0, 3u, &_GUID_d2c22919_91f5_4284_8807_58a2d64e561c, &ppv);
  if ( v7 >= 0 )
  {
    v7 = (*(int (__thiscall **)(_DWORD, LPVOID, int, int, int, int, _DWORD, int))(*(_DWORD *)ppv + 12))(
           *(_DWORD *)(*(_DWORD *)ppv + 12),
           ppv,
           25,
           1,
           -2147483647,
           v15,
           0,
           a3);
    if ( v7 >= 0 )
    {
      v13 = 2 * wcslen(a1) + 2;
      v7 = (*(int (__thiscall **)(_DWORD, LPVOID, const unsigned __int16 *, unsigned int, int *))(*(_DWORD *)ppv + 24))(
             *(_DWORD *)(*(_DWORD *)ppv + 24),
             ppv,
             a1,
             v13,
             &v15);
      if ( v7 >= 0 )
      {
        v7 = (*(int (__thiscall **)(_DWORD, LPVOID, int, _DWORD, void **))(*(_DWORD *)ppv + 32))(
               *(_DWORD *)(*(_DWORD *)ppv + 32),
               ppv,
               v15,
               0,
               &v16);
        if ( v7 >= 0 )
        {
          v7 = CTLocalAllocPolicy::Alloc(64, v16, &hMem, v11, v12);
          if ( v7 >= 0 )
          {
            v8 = (char *)hMem;
            v7 = (*(int (__thiscall **)(_DWORD, LPVOID, int, HLOCAL, void *))(*(_DWORD *)ppv + 28))(
                   *(_DWORD *)(*(_DWORD *)ppv + 28),
                   ppv,
                   v15,
                   hMem,
                   v16);
            if ( v7 >= 0 )
            {
              if ( IsValidPIDL(&v8[v13]) )
                v7 = SHILClone(v9, a4);
              else
                v7 = -2147467259;
            }
            LocalFree(v8);
          }
        }
      }
    }
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v7;
}
