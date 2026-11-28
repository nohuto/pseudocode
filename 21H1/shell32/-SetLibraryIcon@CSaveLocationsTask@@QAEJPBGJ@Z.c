/*
 * XREFs of ?SetLibraryIcon@CSaveLocationsTask@@QAEJPBGJ@Z @ 0x69CA7209
 * Callers:
 *     ?Invoke@CLibrarySimpleRibbonCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69C98950 (-Invoke@CLibrarySimpleRibbonCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 *     ?_OnApply@CLibraryPropHandler@@AAEJXZ @ 0x69CA1A6C (-_OnApply@CLibraryPropHandler@@AAEJXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 */

int __thiscall CSaveLocationsTask::SetLibraryIcon(CSaveLocationsTask *this, unsigned __int16 *a2, int a3)
{
  int result; // eax
  unsigned int v5; // [esp+0h] [ebp-4h]
  const unsigned __int16 *savedregs; // [esp+4h] [ebp+0h]

  result = StringCchCopyW(260, (char *)this + 68, a2, v5, savedregs);
  if ( result >= 0 )
  {
    *((_DWORD *)this + 8) |= 8u;
    *((_DWORD *)this + 147) = a3;
  }
  return result;
}
