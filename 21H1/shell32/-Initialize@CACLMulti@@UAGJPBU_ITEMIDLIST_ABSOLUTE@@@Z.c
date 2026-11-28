/*
 * XREFs of ?Initialize@CACLMulti@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69B87DE0
 * Callers:
 *     <none>
 * Callees:
 *     _DSA_GetItem@12 @ 0x69963250 (_DSA_GetItem@12.c)
 *     ?IUnknown_SetIDList@@YGJPAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69963E39 (-IUnknown_SetIDList@@YGJPAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CACLMulti::Initialize(CACLMulti *this, const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  int v2; // edi
  struct _DSA *v3; // eax
  int i; // esi
  _DWORD **pitem[4]; // [esp+Ch] [ebp-14h] BYREF

  v2 = -2147467259;
  v3 = (struct _DSA *)*((_DWORD *)this + 3);
  if ( v3 )
  {
    for ( i = 0; i < *(_DWORD *)v3; ++i )
    {
      if ( DSA_GetItem(v3, i, pitem) )
      {
        if ( pitem[1] )
        {
          if ( pitem[0] )
          {
            v2 = IUnknown_SetIDList(pitem[0], a2);
            if ( v2 >= 0 )
              break;
          }
        }
      }
      v3 = (struct _DSA *)*((_DWORD *)this + 3);
    }
  }
  return v2;
}
