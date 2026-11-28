/*
 * XREFs of ?GetLocationDisplayName@@YGJPAUIRecycleBin@@PAGI@Z @ 0x69C264DE
 * Callers:
 *     ?_InsertItemsIntoListView@CLocalRecycleBinPropDlg@@AAEXXZ @ 0x69C26C42 (-_InsertItemsIntoListView@CLocalRecycleBinPropDlg@@AAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHGetFileInfoW@20 @ 0x699138FB (_SHGetFileInfoW@20.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge GetLocationDisplayName@<eax>(
        char *a1@<edx>,
        int a2@<ecx>,
        struct IRecycleBin *a3,
        unsigned __int16 *a4,
        unsigned int a5)
{
  int result; // eax
  DWORD v7; // ecx
  bool v8; // sf
  UINT v9; // [esp+0h] [ebp-4DCh]
  unsigned int v10; // [esp+0h] [ebp-4DCh]
  UINT v11; // [esp+4h] [ebp-4D8h]
  const unsigned __int16 *v12; // [esp+4h] [ebp-4D8h]
  WCHAR pszPath[6]; // [esp+10h] [ebp-4CCh] BYREF
  unsigned __int16 v14[342]; // [esp+1Ch] [ebp-4C0h] BYREF
  unsigned int v15[131]; // [esp+2C8h] [ebp-214h] BYREF

  result = (*(int (__thiscall **)(_DWORD, int, unsigned int *, int))(*(_DWORD *)a2 + 80))(
             *(_DWORD *)(*(_DWORD *)a2 + 80),
             a2,
             v15,
             260);
  if ( result >= 0 )
  {
    if ( (unsigned int)SHGetFileInfoW(pszPath, v7, (SHFILEINFOW *)0x210, v9, v11) )
    {
      return StringCchCopyW(260, a1, v14, v10, v12);
    }
    else
    {
      result = GetLastError();
      v8 = result < 0;
      if ( result > 0 )
      {
        result = (unsigned __int16)result | 0x80070000;
        v8 = result < 0;
      }
      if ( !v8 )
        return -2147467259;
    }
  }
  return result;
}
