/*
 * XREFs of ?_GetUnicodeText@@YGJPAUtagSTGMEDIUM@@PAGI@Z @ 0x69AA5180
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 */

int __userpurge _GetUnicodeText@<eax>(
        unsigned int a1@<esi>,
        struct tagSTGMEDIUM *a2,
        unsigned __int16 *a3,
        unsigned int a4)
{
  unsigned __int16 *v4; // eax
  int v5; // esi
  const unsigned __int16 *v7; // [esp+0h] [ebp-4h]

  v4 = (unsigned __int16 *)GlobalLock(a2->hBitmap);
  if ( !v4 )
    return -2147467259;
  v5 = StringCchCopyW(a4, (char *)a3, v4, a1, v7);
  GlobalUnlock(a2->hBitmap);
  return v5;
}
