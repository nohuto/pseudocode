/*
 * XREFs of ?Expand@CACLIShellFolder@@UAGJPBG@Z @ 0x69B54D30
 * Callers:
 *     <none>
 * Callees:
 *     ?_Init@CACLIShellFolder@@AAEJXZ @ 0x698E4436 (-_Init@CACLIShellFolder@@AAEJXZ.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetPidl@CShellUrl@@UAGJPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69B44760 (-GetPidl@CShellUrl@@UAGJPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?ParseFromOutsideSource@CShellUrl@@UAGJPBGK@Z @ 0x69B44E50 (-ParseFromOutsideSource@CShellUrl@@UAGJPBGK@Z.c)
 *     ?_SetLocation@CACLIShellFolder@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69B55518 (-_SetLocation@CACLIShellFolder@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_SkipForPerf@CACLIShellFolder@@AAEHPBG@Z @ 0x69B5561C (-_SkipForPerf@CACLIShellFolder@@AAEHPBG@Z.c)
 */

int __stdcall CACLIShellFolder::Expand(CACLIShellFolder *this, unsigned __int16 *a2)
{
  const WCHAR *v2; // ebx
  int result; // eax
  CACLIShellFolder *v4; // ecx
  HRESULT Pidl; // eax
  unsigned int v6; // esi
  int v7; // esi
  uintptr_t v8; // [esp-Ch] [ebp-20h]
  unsigned int v9; // [esp+0h] [ebp-14h]
  const unsigned __int16 *v10; // [esp+4h] [ebp-10h]
  LPITEMIDLIST ppidl; // [esp+Ch] [ebp-8h] BYREF

  ppidl = 0;
  v2 = (const WCHAR *)((char *)this + 48);
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 143) = 0;
  result = StringCchCopyW(260, (char *)this + 48, a2, v9, v10);
  if ( result >= 0 )
  {
    if ( CACLIShellFolder::_SkipForPerf(v4, a2) )
      return -2147023673;
    result = CACLIShellFolder::_Init((CACLIShellFolder *)((char *)this - 4));
    if ( result >= 0 )
    {
      if ( *v2 )
      {
        if ( lstrcmpW(v2, L"\\\\") )
        {
          v6 = *((_DWORD *)this + 144);
          IUnknown_Set((IUnknown **)(*((_DWORD *)this + 142) + 64), *((IUnknown **)this + 147));
          HIDWORD(v8) = (char *)this + 48;
          LODWORD(v8) = *((_DWORD *)this + 142);
          v7 = CShellUrl::ParseFromOutsideSource(v8, ~(unsigned __int8)(v6 >> 1) & 0x20 | 1);
          IUnknown_Set((IUnknown **)(*((_DWORD *)this + 142) + 64), 0);
          if ( v7 < 0 )
            return v7;
          Pidl = CShellUrl::GetPidl(*((CShellUrl **)this + 142), (struct _ITEMIDLIST_ABSOLUTE **)&ppidl);
        }
        else
        {
          Pidl = SHGetKnownFolderIDList(&FOLDERID_NetworkFolder, 0, 0, &ppidl);
        }
        v7 = Pidl;
      }
      else
      {
        v7 = -2147467259;
      }
      if ( v7 >= 0 )
      {
        v7 = CACLIShellFolder::_SetLocation(
               (CACLIShellFolder *)((char *)this - 4),
               (const struct _ITEMIDLIST_ABSOLUTE *)ppidl);
        if ( ppidl )
        {
          CoTaskMemFree(ppidl);
          if ( v7 >= 0 )
            *((_DWORD *)this + 11) = 1;
        }
      }
      return v7;
    }
  }
  return result;
}
