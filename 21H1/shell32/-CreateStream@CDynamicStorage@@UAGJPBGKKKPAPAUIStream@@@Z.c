/*
 * XREFs of ?CreateStream@CDynamicStorage@@UAGJPBGKKKPAPAUIStream@@@Z @ 0x69B9E420
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _ILCreateFromPathEx@20 @ 0x69AAB4E4 (_ILCreateFromPathEx@20.c)
 *     ?AddIDList@CDynamicStorage@@UAGJKPAPBU_ITEMIDLIST_ABSOLUTE@@W4tagDSTGF@@@Z @ 0x69B9E2A0 (-AddIDList@CDynamicStorage@@UAGJKPAPBU_ITEMIDLIST_ABSOLUTE@@W4tagDSTGF@@@Z.c)
 *     ?_EnsureDirectory@CDynamicStorage@@AAEJXZ @ 0x69B9EE36 (-_EnsureDirectory@CDynamicStorage@@AAEJXZ.c)
 */

int __stdcall CDynamicStorage::CreateStream(
        PCWSTR *this,
        unsigned __int16 *a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        struct IStream **a6)
{
  int v6; // edi
  int (__thiscall *v7)(_DWORD, PCWSTR, LPVOID, unsigned int, _DWORD, _DWORD, struct IStream **); // ecx
  size_t v9; // [esp+8h] [ebp-27Ch]
  size_t v10; // [esp+8h] [ebp-27Ch]
  const WCHAR *v11; // [esp+14h] [ebp-270h]
  const WCHAR *v12; // [esp+14h] [ebp-270h]
  LPVOID pv; // [esp+28h] [ebp-25Ch] BYREF
  PCWSTR pszPathIn[18]; // [esp+2Ch] [ebp-258h] BYREF
  WCHAR Buffer[262]; // [esp+74h] [ebp-210h] BYREF

  pv = a2;
  *a6 = 0;
  v6 = CDynamicStorage::_EnsureDirectory((CDynamicStorage *)this);
  if ( v6 >= 0 )
  {
    v7 = *(int (__thiscall **)(_DWORD, PCWSTR, LPVOID, unsigned int, _DWORD, _DWORD, struct IStream **))(*(_DWORD *)this[5] + 12);
    v6 = v7(v7, this[5], pv, a3, 0, 0, a6);
    if ( v6 >= 0 )
    {
      v6 = -2147467259;
      if ( !GetTempPathW(0x104u, Buffer) )
        goto LABEL_10;
      HIDWORD(v9) = Buffer;
      LODWORD(v9) = 260;
      if ( PathCchCombine(Buffer, v9, this[7], v11) < 0
        || ((int (__thiscall *)(HRESULT (__cdecl *)(IStream *__hidden, STATSTG *, DWORD), _DWORD, PCWSTR *, _DWORD))(*a6)->Stat)(
             (*a6)->Stat,
             *a6,
             pszPathIn,
             0) < 0 )
      {
        goto LABEL_10;
      }
      HIDWORD(v10) = Buffer;
      LODWORD(v10) = 260;
      if ( PathCchCombine(Buffer, v10, pszPathIn[0], v12) >= 0
        && ILCreateFromPathEx(Buffer, 2, (LPITEMIDLIST *)&pv, 0) >= 0 )
      {
        v6 = CDynamicStorage::AddIDList((void *)0x80004005, (int)(this + 1), 1u, (int)&pv, 0);
        CoTaskMemFree(pv);
      }
      CoTaskMemFree((LPVOID)pszPathIn[0]);
      if ( v6 < 0 )
LABEL_10:
        SafeRelease<IFolderFilter>((int *)a6);
    }
  }
  return v6;
}
