/*
 * XREFs of ?ParseAppUserModelId@@YGJPBGPAGI1I@Z @ 0x69CEAA1D
 * Callers:
 *     ?ParseAppUserModelId@@YGJPBGPAPAG1@Z @ 0x69CEA94F (-ParseAppUserModelId@@YGJPBGPAPAG1@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge ParseAppUserModelId@<eax>(
        char *a1@<edx>,
        unsigned __int16 *a2@<ecx>,
        const unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned int a5,
        unsigned __int16 *a6,
        unsigned int a7)
{
  int result; // eax
  wchar_t *v9; // eax
  wchar_t *v10; // edx
  unsigned __int16 *v11; // ebx
  unsigned int v12; // [esp+0h] [ebp-114h]
  unsigned int v13; // [esp+0h] [ebp-114h]
  const unsigned __int16 *v14; // [esp+4h] [ebp-110h]
  const unsigned __int16 *v15; // [esp+4h] [ebp-110h]
  wchar_t Str[130]; // [esp+Ch] [ebp-108h] BYREF

  if ( a1 )
    *(_WORD *)a1 = 0;
  if ( a4 )
    *a4 = 0;
  result = StringCchCopyW(130, (char *)Str, a2, v12, v14);
  if ( result < 0 )
  {
    if ( result != -2147024774 )
      return result;
    return -2147024809;
  }
  v9 = _wcsrchr(Str, 0x21u);
  v10 = v9;
  if ( Str[0] == 33 )
    return -2147024809;
  if ( !v9 )
    return -2147024809;
  v11 = v9 + 1;
  if ( !v9[1] )
    return -2147024809;
  result = 1;
  *v10 = 0;
  if ( !a1 || (result = StringCchCopyW(65, a1, Str, v13, v15), result >= 0) )
  {
    if ( a4 )
      return StringCchCopyW(65, (char *)a4, v11, v13, v15);
  }
  return result;
}
