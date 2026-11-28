/*
 * XREFs of ?_BufferInsert@CFolderInfoTip@@AAEJPAGPAIIPBGI@Z @ 0x69BA8D85
 * Callers:
 *     ?EnterFolder@CFolderInfoTip@@UAGJPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z @ 0x69BA86E0 (-EnterFolder@CFolderInfoTip@@UAGJPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z.c)
 *     ?FoundItem@CFolderInfoTip@@UAGJPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z @ 0x69BA87B0 (-FoundItem@CFolderInfoTip@@UAGJPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?get@Shell32Instance@@QAEPAUHINSTANCE__@@XZ @ 0x69A632C1 (-get@Shell32Instance@@QAEPAUHINSTANCE__@@XZ.c)
 */

int __thiscall CFolderInfoTip::_BufferInsert(
        HINSTANCE *this,
        unsigned __int16 *a2,
        unsigned int *a3,
        unsigned int a4,
        const unsigned __int16 *pszPath,
        unsigned int a6)
{
  HINSTANCE *v6; // esi
  HINSTANCE v7; // eax
  HINSTANCE v8; // eax
  LPWSTR FileNameW; // eax
  unsigned __int16 *v10; // esi
  LPWSTR v11; // edx
  unsigned int v13; // kr04_4
  int v14; // ecx
  unsigned __int16 *v15; // ecx
  unsigned int v18; // [esp+0h] [ebp-1ACh]
  const unsigned __int16 *v19; // [esp+4h] [ebp-1A8h]
  WCHAR v20[100]; // [esp+18h] [ebp-194h] BYREF
  WCHAR Buffer[100]; // [esp+E0h] [ebp-CCh] BYREF

  v6 = this + 77;
  v7 = Shell32Instance::get(this + 77);
  LoadStringW(v7, 0x2921u, Buffer, 100);
  v8 = Shell32Instance::get(v6);
  LoadStringW(v8, 0x2922u, v20, 100);
  if ( *a3 < 0x3C )
  {
    FileNameW = PathFindFileNameW(pszPath);
    v10 = FileNameW;
    if ( FileNameW )
    {
      v11 = FileNameW;
      while ( *v11++ )
        ;
      v13 = wcslen(Buffer);
      v14 = *a3;
      if ( v11 - (v10 + 1) + *a3 + wcslen(v20) + 2 * v13 + 1 >= 0x3C )
      {
        if ( a6 > 1 )
        {
          StringCchCopyW(60 - v14, (char *)&a2[v14], Buffer, v18, v19);
          *a3 += wcslen(Buffer);
          v14 = *a3;
        }
        StringCchCopyW(60 - v14, (char *)&a2[v14], v20, v18, v19);
        *a3 = 60;
      }
      else
      {
        if ( a6 > 1 )
        {
          StringCchCopyW(60 - v14, (char *)&a2[v14], Buffer, v18, v19);
          *a3 += wcslen(Buffer);
          v14 = *a3;
        }
        StringCchCopyW(60 - v14, (char *)&a2[v14], v10, v18, v19);
        v15 = v10 + 1;
        while ( *v10++ )
          ;
        *a3 += v10 - v15;
      }
    }
  }
  return 0;
}
