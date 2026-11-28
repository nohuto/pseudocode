/*
 * XREFs of ?GetGroupPath@@YGJPBGPAGKH@Z @ 0x69C6F5F3
 * Callers:
 *     ?DDE_CreateGroup@@YGHPBGPBIPAU_DDECONV@@@Z @ 0x69C6E250 (-DDE_CreateGroup@@YGHPBGPBIPAU_DDECONV@@@Z.c)
 *     ?DDE_DeleteGroup@@YGHPBGPBIPAU_DDECONV@@@Z @ 0x69C6E310 (-DDE_DeleteGroup@@YGHPBGPBIPAU_DDECONV@@@Z.c)
 *     ?DDE_ShowGroup@@YGHPBGPBIPAU_DDECONV@@@Z @ 0x69C6E970 (-DDE_ShowGroup@@YGHPBGPBIPAU_DDECONV@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GenerateGroupName@@YGXPAG0@Z @ 0x69C6F295 (-GenerateGroupName@@YGXPAG0@Z.c)
 *     ?MapGroupName@@YGJPBGPAGK@Z @ 0x69C6FE1D (-MapGroupName@@YGJPBGPAGK@Z.c)
 */

int __userpurge GetGroupPath@<eax>(
        WCHAR *a1@<edx>,
        WCHAR *a2@<ecx>,
        const unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned int a5,
        int a6)
{
  int v7; // esi
  const unsigned __int16 *v9; // ecx
  int v10; // esi
  int v11; // eax
  char *v12; // ecx
  __int16 v13; // ax
  int v14; // eax
  unsigned __int16 *v16; // [esp+0h] [ebp-218h]
  const unsigned __int16 *v17; // [esp+4h] [ebp-214h]
  char v18[520]; // [esp+Ch] [ebp-20Ch] BYREF

  v7 = -2147024809;
  if ( a1 )
    *a1 = 0;
  if ( a2 )
  {
    if ( ((unsigned __int8)a3 & 0x20) != 0 && !*a2 || !lstrcmpiW(a2, L"StartUp") )
      return SHGetFolderPathEx(&FOLDERID_Startup, 0x8000, 0, a1, 260);
    v10 = 260;
    if ( ((unsigned __int8)a3 & 0x10) != 0 )
    {
      v11 = lstrcmpiW(a2, L"MediaRecorder");
      v12 = v18;
      if ( !v11 )
      {
        do
        {
          if ( v10 == -2147483386 )
            break;
          v13 = *(_WORD *)&v12[(char *)L"Media Recorder" - v18];
          if ( !v13 )
            break;
          *(_WORD *)v12 = v13;
          v12 += 2;
          --v10;
        }
        while ( v10 );
        if ( !v10 )
          v12 -= 2;
        *(_WORD *)v12 = 0;
        v7 = v10 != 0 ? 0 : -2147024774;
        goto LABEL_19;
      }
      v14 = StringCchCopyW(260, v18, a2, (unsigned int)v16, v17);
    }
    else
    {
      v14 = MapGroupName(v9, v16, (unsigned int)v17);
    }
    v7 = v14;
LABEL_19:
    if ( v7 >= 0 )
    {
      v7 = SHGetFolderPathEx(&FOLDERID_Programs, 0x8000, 0, a1, 260);
      if ( v7 >= 0 )
        GenerateGroupName(a1, (unsigned int)v18);
    }
  }
  return v7;
}
