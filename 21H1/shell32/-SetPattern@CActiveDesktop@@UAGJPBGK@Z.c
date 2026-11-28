/*
 * XREFs of ?SetPattern@CActiveDesktop@@UAGJPBGK@Z @ 0x69C75310
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 */

int __userpurge CActiveDesktop::SetPattern@<eax>(
        const unsigned __int16 *a1@<ebx>,
        unsigned int a2@<edi>,
        CActiveDesktop *this,
        unsigned __int16 *lpString2,
        unsigned int a5)
{
  int result; // eax

  result = -2147024809;
  if ( lpString2 )
  {
    if ( lstrcmpW((LPCWSTR)this + 272, lpString2) )
    {
      result = StringCchCopyW(260, (char *)this + 544, lpString2, a2, a1);
      if ( result >= 0 )
        *((_DWORD *)this + 271) = 1;
    }
    else
    {
      return -2147467259;
    }
  }
  return result;
}
