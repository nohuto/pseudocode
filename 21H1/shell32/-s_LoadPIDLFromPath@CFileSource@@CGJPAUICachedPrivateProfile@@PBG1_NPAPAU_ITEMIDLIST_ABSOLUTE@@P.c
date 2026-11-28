/*
 * XREFs of ?s_LoadPIDLFromPath@CFileSource@@CGJPAUICachedPrivateProfile@@PBG1_NPAPAU_ITEMIDLIST_ABSOLUTE@@PA_N@Z @ 0x69CFA9D9
 * Callers:
 *     ?s_LoadPIDL@CFileSource@@CGJPAUICachedPrivateProfile@@PBG1_NPBU_ITEMIDLIST_ABSOLUTE@@PAPAU3@PA_N@Z @ 0x69CFA945 (-s_LoadPIDL@CFileSource@@CGJPAUICachedPrivateProfile@@PBG1_NPBU_ITEMIDLIST_ABSOLUTE@@PAPAU3@PA_N.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCreateItemFromParsingName@16 @ 0x69913770 (_SHCreateItemFromParsingName@16.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetFilteredShellItem@@YGJPAUIShellItem@@PAPAU1@@Z @ 0x69CFB05B (-GetFilteredShellItem@@YGJPAUIShellItem@@PAPAU1@@Z.c)
 */

int __userpurge CFileSource::s_LoadPIDLFromPath@<eax>(
        IUnknown *a1@<edx>,
        const WCHAR *a2@<ecx>,
        va_list a3@<edi>,
        struct ICachedPrivateProfile *a4,
        const unsigned __int16 *a5,
        LPITEMIDLIST *a6,
        _BYTE *a7,
        struct _ITEMIDLIST_ABSOLUTE **a8,
        bool *a9)
{
  int FilteredShellItem; // edi
  signed int LastError; // eax
  bool v11; // sf
  struct IShellItem *v13; // [esp+0h] [ebp-2B0h]
  struct IShellItem **v14; // [esp+4h] [ebp-2ACh]
  void *ppv; // [esp+14h] [ebp-29Ch] BYREF
  LPCWSTR lpSrc; // [esp+18h] [ebp-298h] BYREF
  IUnknown *punk; // [esp+1Ch] [ebp-294h]
  WCHAR Dst[260]; // [esp+20h] [ebp-290h] BYREF
  unsigned __int16 v19[66]; // [esp+228h] [ebp-88h] BYREF

  *a6 = 0;
  punk = a1;
  lpSrc = a2;
  if ( a7 )
    *a7 = 1;
  FilteredShellItem = StringCchPrintfW(a3, v19, 64, L"%s%s", a4, L"Path");
  if ( FilteredShellItem < 0
    || (FilteredShellItem = (*(int (__thiscall **)(_DWORD, LPCWSTR, IUnknown *, unsigned __int16 *, _DWORD, int, LPCWSTR *))(*(_DWORD *)lpSrc + 24))(
                              *(_DWORD *)(*(_DWORD *)lpSrc + 24),
                              lpSrc,
                              punk,
                              v19,
                              0,
                              1,
                              &lpSrc),
        FilteredShellItem < 0) )
  {
    if ( a7 )
      *a7 = 0;
  }
  else
  {
    if ( ExpandEnvironmentStringsW(lpSrc, Dst, 0x104u) > 0x104 )
    {
      LastError = GetLastError();
      FilteredShellItem = LastError;
      v11 = LastError < 0;
      if ( LastError > 0 )
      {
        FilteredShellItem = (unsigned __int16)LastError | 0x80070000;
        v11 = 1;
      }
      if ( !v11 )
        FilteredShellItem = -2147467259;
    }
    else
    {
      FilteredShellItem = SHCreateItemFromParsingName(Dst, 0, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
      if ( FilteredShellItem >= 0 )
      {
        if ( (_BYTE)a5 )
        {
          FilteredShellItem = GetFilteredShellItem(v13, v14);
          if ( FilteredShellItem >= 0 )
          {
            FilteredShellItem = SHGetIDListFromObject(punk, a6);
            ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
          }
        }
        else
        {
          FilteredShellItem = SHGetIDListFromObject((IUnknown *)ppv, a6);
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
      }
    }
    CoTaskMemFree((LPVOID)lpSrc);
  }
  return FilteredShellItem;
}
