/*
 * XREFs of ?GetCommandString@CFolderMenu@@UAGJIIPAIPADI@Z @ 0x69BB4E30
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?FindItemByCommandId@CFolderMenu@@AAEPBUFOLDERMENUITEMDATA@@PAUHMENU__@@I@Z @ 0x69BB4D29 (-FindItemByCommandId@CFolderMenu@@AAEPBUFOLDERMENUITEMDATA@@PAUHMENU__@@I@Z.c)
 */

int __userpurge CFolderMenu::GetCommandString@<eax>(
        int a1@<esi>,
        HMENU *this,
        CFolderMenu *a3,
        unsigned int a4,
        unsigned int *a5,
        char *pszDst,
        int cchBuf)
{
  int v7; // edi
  const struct FOLDERMENUITEMDATA *ItemByCommandId; // ecx
  unsigned __int16 *v9; // eax
  unsigned int v11; // [esp+0h] [ebp-18h]
  const unsigned __int16 *v12; // [esp+4h] [ebp-14h]
  HKEY hKey; // [esp+8h] [ebp-10h] BYREF
  void *v14; // [esp+Ch] [ebp-Ch] BYREF
  PCWSTR pwszSrc; // [esp+10h] [ebp-8h] BYREF

  v7 = -2147467263;
  ItemByCommandId = CFolderMenu::FindItemByCommandId(a3, this[9], (UINT)this[13] + (_DWORD)a3);
  if ( !ItemByCommandId )
    return v7;
  switch ( a4 )
  {
    case 0u:
      goto LABEL_13;
    case 1u:
      goto LABEL_9;
    case 2u:
      return 0;
    case 4u:
LABEL_13:
      v7 = (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))ItemByCommandId + 3))(
             ***((_DWORD ***)ItemByCommandId + 3),
             *((_DWORD *)ItemByCommandId + 3),
             &_GUID_697d9b7b_a001_4cdd_8be8_eb7874b5b956,
             &v14);
      if ( v7 >= 0 )
      {
        v7 = (*(int (__thiscall **)(_DWORD, void *, HKEY *, PCWSTR *, int))(*(_DWORD *)v14 + 16))(
               *(_DWORD *)(*(_DWORD *)v14 + 16),
               v14,
               &hKey,
               &pwszSrc,
               a1);
        if ( v7 >= 0 )
        {
          if ( a4 )
            v7 = StringCchCopyW(cchBuf, pszDst, (unsigned __int16 *)pwszSrc, v11, v12);
          else
            v7 = SHUnicodeToAnsi(pwszSrc, pszDst, cchBuf) != 0 ? 0 : -2147467259;
          RegCloseKey(hKey);
          CoTaskMemFree((LPVOID)pwszSrc);
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v14 + 8))(*(_DWORD *)(*(_DWORD *)v14 + 8), v14);
      }
      return v7;
    case 5u:
LABEL_9:
      v9 = (unsigned __int16 *)*((_DWORD *)ItemByCommandId + 7);
      if ( v9 )
      {
        if ( a4 == 5 )
          return StringCchCopyW(cchBuf, pszDst, v9, v11, v12);
        else
          return SHUnicodeToAnsi(v9, pszDst, cchBuf) != 0 ? 0 : -2147467259;
      }
      return v7;
    case 6u:
      return 0;
  }
  return v7;
}
