/*
 * XREFs of ?_GetText@@YGJPAUtagSTGMEDIUM@@PAGI@Z @ 0x69AA5140
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall _GetText(struct tagSTGMEDIUM *a1, PWSTR pwszDst, unsigned int cwchBuf)
{
  const CHAR *v3; // eax

  v3 = (const CHAR *)GlobalLock(a1->hBitmap);
  if ( !v3 )
    return -2147467259;
  SHAnsiToUnicode(v3, pwszDst, cwchBuf);
  GlobalUnlock(a1->hBitmap);
  return 0;
}
