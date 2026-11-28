/*
 * XREFs of ?ParseAppUserModelId@@YGJPBGPAGI1I@Z @ 0x100B4160
 * Callers:
 *     ?ParseAppUserModelId@@YGJPBGPAPAG1@Z @ 0x100B3F59 (-ParseAppUserModelId@@YGJPBGPAPAG1@Z.c)
 *     ?GetPackageFullNameFromAppId@CallerIdentity@@YGJPBGPAPAG@Z @ 0x100B401C (-GetPackageFullNameFromAppId@CallerIdentity@@YGJPBGPAPAG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x100B42DC (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __userpurge ParseAppUserModelId@<eax>(
        char *a1@<edx>,
        int a2@<ecx>,
        const unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned int a5,
        unsigned __int16 *a6,
        unsigned int a7)
{
  char *v7; // esi
  wchar_t *v8; // eax
  int v9; // ebx
  int v10; // edx
  int v11; // edi
  wchar_t v12; // cx
  wchar_t *v13; // eax
  unsigned __int16 *v14; // ebx
  int v15; // edi
  int v16; // ecx
  int v17; // edx
  __int16 v18; // ax
  unsigned int v20; // [esp+0h] [ebp-118h]
  const unsigned __int16 *v21; // [esp+4h] [ebp-114h]
  wchar_t Str[130]; // [esp+10h] [ebp-108h] BYREF

  v7 = a1;
  if ( a1 )
    *(_WORD *)a1 = 0;
  if ( a4 && a5 )
    *a4 = 0;
  v8 = Str;
  v9 = 0;
  v10 = 130;
  v11 = a2 - (_DWORD)Str;
  while ( v10 != -2147483516 )
  {
    v12 = *(wchar_t *)((char *)v8 + v11);
    if ( !v12 )
      break;
    *v8++ = v12;
    if ( !--v10 )
    {
      --v8;
      v9 = -2147024774;
      break;
    }
  }
  *v8 = 0;
  if ( v9 < 0 )
    return -2147024809;
  v13 = _wcsrchr(Str, 0x21u);
  if ( Str[0] == 33 )
    return -2147024809;
  if ( !v13 )
    return -2147024809;
  v14 = v13 + 1;
  if ( !v13[1] )
    return -2147024809;
  *v13 = 0;
  v15 = 1;
  if ( v7 )
  {
    v15 = 0;
    v16 = 65;
    v17 = (char *)Str - v7;
    while ( v16 != -2147483581 )
    {
      v18 = *(_WORD *)&v7[v17];
      if ( !v18 )
        break;
      *(_WORD *)v7 = v18;
      v7 += 2;
      if ( !--v16 )
      {
        v7 -= 2;
        v15 = -2147024774;
        break;
      }
    }
    *(_WORD *)v7 = 0;
    if ( v15 < 0 )
      return v15;
  }
  if ( a4 )
    return StringCchCopyW(v14, v20, v21);
  else
    return v15;
}
