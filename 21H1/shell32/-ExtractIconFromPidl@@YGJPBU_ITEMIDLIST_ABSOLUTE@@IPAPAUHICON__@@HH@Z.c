/*
 * XREFs of ?ExtractIconFromPidl@@YGJPBU_ITEMIDLIST_ABSOLUTE@@IPAPAUHICON__@@HH@Z @ 0x6995F098
 * Callers:
 *     ?ExtractIconW@CIconCache@@QAEJHHHPAPAUHICON__@@@Z @ 0x69920903 (-ExtractIconW@CIconCache@@QAEJHHHPAPAUHICON__@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetExtractIconW@@YGJPAUIShellFolder@@PBU_ITEMID_CHILD@@IPAPAUIExtractIconW@@@Z @ 0x69912D2B (-GetExtractIconW@@YGJPAUIShellFolder@@PBU_ITEMID_CHILD@@IPAPAUIExtractIconW@@@Z.c)
 *     ?SHCoInitialize@@YGJXZ @ 0x69913601 (-SHCoInitialize@@YGJXZ.c)
 *     _SHBindToFolderIDListParentEx@24 @ 0x6993AF60 (_SHBindToFolderIDListParentEx@24.c)
 *     ?IExtractIcon_Extract@@YGJPAUIExtractIconW@@PBGIPAPAUHICON__@@2I@Z @ 0x6995F1CE (-IExtractIcon_Extract@@YGJPAUIExtractIconW@@PBGIPAPAUHICON__@@2I@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge ExtractIconFromPidl@<eax>(
        struct IShellFolder *a1@<edx>,
        const ITEMIDLIST *a2@<ecx>,
        HICON *a3,
        signed int a4,
        HICON *a5,
        int a6,
        int a7)
{
  int IconW; // ebx
  HANDLE v10; // edi
  int v12; // eax
  HICON v13; // esi
  unsigned int v14; // [esp+0h] [ebp-238h]
  HICON *v15; // [esp+0h] [ebp-238h]
  HICON *v16; // [esp+0h] [ebp-238h]
  struct IExtractIconW **v17; // [esp+4h] [ebp-234h]
  unsigned int v18; // [esp+4h] [ebp-234h]
  unsigned int v19; // [esp+4h] [ebp-234h]
  HRESULT v20; // [esp+Ch] [ebp-22Ch]
  void *ppv; // [esp+1Ch] [ebp-21Ch] BYREF
  HANDLE h; // [esp+20h] [ebp-218h] BYREF
  _BYTE v24[4]; // [esp+24h] [ebp-214h] BYREF
  LPCITEMIDLIST ppidlLast; // [esp+28h] [ebp-210h] BYREF
  _BYTE v26[520]; // [esp+2Ch] [ebp-20Ch] BYREF

  v20 = SHCoInitialize();
  IconW = SHBindToFolderIDListParentEx(0, a2, 0, &_GUID_000214e6_0000_0000_c000_000000000046, &ppv, &ppidlLast);
  if ( IconW >= 0 )
  {
    IconW = GetExtractIconW(ppidlLast, (IShellFolder *)ppv, a1, (const struct _ITEMID_CHILD *)&h, v14, v17);
    if ( IconW >= 0 )
    {
      v10 = h;
      IconW = (*(int (__thiscall **)(_DWORD, HANDLE, struct IShellFolder *, _BYTE *, int, LPCITEMIDLIST *, _BYTE *))(*(_DWORD *)h + 12))(
                *(_DWORD *)(*(_DWORD *)h + 12),
                h,
                a1,
                v26,
                260,
                &ppidlLast,
                v24);
      if ( IconW >= 0 )
      {
        IconW = IExtractIcon_Extract((struct IExtractIconW *)ppidlLast, a3, 0, (HICON *)a4, v15, v18);
        if ( IconW == 1 && !a5 )
        {
          h = 0;
          if ( a4 <= 32
            || (v12 = IExtractIcon_Extract((struct IExtractIconW *)ppidlLast, (HICON *)&h, 0, (HICON *)0x30, v16, v19),
                v12 == 1) )
          {
            v12 = IExtractIcon_Extract((struct IExtractIconW *)ppidlLast, (HICON *)&h, 0, (HICON *)0x20, v16, v19);
          }
          if ( !v12 )
            *a3 = (HICON)CopyImage(h, 1u, a4, a4, 0);
          v13 = *a3;
          DestroyIcon((HICON)h);
          IconW = v13 == 0;
        }
      }
      (*(void (__thiscall **)(_DWORD, HANDLE))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  if ( !v20 )
    CoUninitialize();
  return IconW;
}
