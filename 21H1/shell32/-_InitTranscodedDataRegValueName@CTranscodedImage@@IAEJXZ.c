/*
 * XREFs of ?_InitTranscodedDataRegValueName@CTranscodedImage@@IAEJXZ @ 0x6995CD30
 * Callers:
 *     ??0CTranscodedImage@@QAE@H@Z @ 0x6995CCCD (--0CTranscodedImage@@QAE@H@Z.c)
 * Callees:
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x6992F410 (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CTranscodedImage::_InitTranscodedDataRegValueName(CTranscodedImage *this)
{
  _WORD *v1; // ebx
  int v2; // edx
  _WORD *v3; // esi
  va_list v4; // edi
  __int16 v5; // ax
  int v6; // eax
  int v7; // edx
  unsigned int v9; // [esp+0h] [ebp-1Ch]
  const unsigned __int16 *v10; // [esp+4h] [ebp-18h]
  unsigned __int16 v11[6]; // [esp+Ch] [ebp-10h] BYREF

  v1 = (_WORD *)((char *)this + 1108);
  v2 = 32;
  v3 = (_WORD *)((char *)this + 1108);
  v4 = (va_list)((char *)L"TranscodedImageCache" - ((char *)this + 1108));
  do
  {
    if ( v2 == -2147483614 )
      break;
    v5 = *(_WORD *)((char *)v3 + (_DWORD)v4);
    if ( !v5 )
      break;
    *v3++ = v5;
    --v2;
  }
  while ( v2 );
  if ( !v2 )
    --v3;
  *v3 = 0;
  v6 = *((_DWORD *)this + 146);
  v7 = v2 != 0 ? 0 : -2147024774;
  if ( v6 >= 0 )
  {
    v7 = StringCchPrintfW(v4, v11, 5, L"_%3.3d", v6);
    if ( v7 >= 0 )
      return StringCchCatW(32, v1, v11, v9, v10);
  }
  return v7;
}
