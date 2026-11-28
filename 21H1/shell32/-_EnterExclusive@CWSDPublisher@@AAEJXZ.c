/*
 * XREFs of ?_EnterExclusive@CWSDPublisher@@AAEJXZ @ 0x69B8E246
 * Callers:
 *     ?Publish@CWSDPublisher@@UAGJPAUIShellItemArray@@@Z @ 0x69B8C660 (-Publish@CWSDPublisher@@UAGJPAUIShellItemArray@@@Z.c)
 *     ?Resolve@CWSDPublisher@@UAGJPAUHWND__@@PAH@Z @ 0x69B8D160 (-Resolve@CWSDPublisher@@UAGJPAUHWND__@@PAH@Z.c)
 *     ?Unpublish@CWSDPublisher@@UAGJPAUIShellItemArray@@@Z @ 0x69B8D760 (-Unpublish@CWSDPublisher@@UAGJPAUIShellItemArray@@@Z.c)
 * Callees:
 *     _SHCreateSharedMutex@12 @ 0x69922E07 (_SHCreateSharedMutex@12.c)
 */

int __thiscall CWSDPublisher::_EnterExclusive(CWSDPublisher *this)
{
  HANDLE *v1; // esi
  int result; // eax

  v1 = (HANDLE *)((char *)this + 1104);
  if ( *((_DWORD *)this + 276) )
    return WaitForSingleObject(*v1, 0xFFFFFFFF) != 0 ? 0x80004005 : 0;
  result = SHCreateSharedMutex((int)this, *((const WCHAR **)this + 271), (_DWORD *)this + 276);
  if ( result >= 0 )
    return WaitForSingleObject(*v1, 0xFFFFFFFF) != 0 ? 0x80004005 : 0;
  return result;
}
