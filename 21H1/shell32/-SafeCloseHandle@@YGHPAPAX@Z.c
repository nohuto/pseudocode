/*
 * XREFs of ?SafeCloseHandle@@YGHPAPAX@Z @ 0x69C15A10
 * Callers:
 *     ??_GCHandleStream@@AAEPAXI@Z @ 0x69C12171 (--_GCHandleStream@@AAEPAXI@Z.c)
 *     ?StartFlow@CWakeFlow@@UAGJPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@PBG@Z @ 0x69C42930 (-StartFlow@CWakeFlow@@UAGJPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@PBG@Z.c)
 * Callees:
 *     <none>
 */

BOOL __thiscall SafeCloseHandle(void **this)
{
  void *v1; // edx
  BOOL result; // eax

  v1 = *this;
  result = 1;
  if ( *this )
  {
    *this = 0;
    return CloseHandle(v1);
  }
  return result;
}
