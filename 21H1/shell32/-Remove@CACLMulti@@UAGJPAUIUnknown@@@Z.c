/*
 * XREFs of ?Remove@CACLMulti@@UAGJPAUIUnknown@@@Z @ 0x69B88060
 * Callers:
 *     <none>
 * Callees:
 *     _DSA_DeleteItem@8 @ 0x69959520 (_DSA_DeleteItem@8.c)
 *     _DSA_GetItem@12 @ 0x69963250 (_DSA_GetItem@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_FreeListItem@CACLMulti@@KGHPAX0@Z @ 0x69B881B0 (-_FreeListItem@CACLMulti@@KGHPAX0@Z.c)
 */

unsigned int __stdcall CACLMulti::Remove(CACLMulti *this, struct IUnknown *a2)
{
  int v2; // ebx
  int *v3; // esi
  int v4; // esi
  _DWORD pitem[4]; // [esp+8h] [ebp-14h] BYREF

  v2 = -2147467259;
  if ( a2 )
  {
    v3 = (int *)*((_DWORD *)this + 6);
    if ( v3 )
    {
      v4 = *v3;
      if ( v4 >= 0 )
      {
        while ( !DSA_GetItem(*((HDSA *)this + 6), v4, pitem) || a2 != (struct IUnknown *)pitem[0] )
        {
          if ( --v4 < 0 )
            return v2;
        }
        CACLMulti::_FreeListItem(pitem, 0);
        return !DSA_DeleteItem(*((HDSA *)this + 6), v4) ? 0x80004005 : 0;
      }
    }
  }
  return v2;
}
