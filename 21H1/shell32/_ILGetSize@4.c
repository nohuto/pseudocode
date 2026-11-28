/*
 * XREFs of _ILGetSize@4 @ 0x6993CC40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

UINT __stdcall ILGetSize(LPCITEMIDLIST pidl)
{
  LPCITEMIDLIST v1; // edx
  UINT result; // eax
  int cb; // ecx

  v1 = pidl;
  result = 0;
  if ( pidl )
  {
    result = 2;
    do
    {
      cb = v1->mkid.cb;
      if ( !(_WORD)cb )
        break;
      result += cb;
      v1 = (LPCITEMIDLIST)((char *)v1 + cb);
    }
    while ( v1 );
  }
  return result;
}
