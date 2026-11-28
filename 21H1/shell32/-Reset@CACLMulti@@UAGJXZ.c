/*
 * XREFs of ?Reset@CACLMulti@@UAGJXZ @ 0x69B880F0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DSA_DeleteItem@8 @ 0x69959520 (_DSA_DeleteItem@8.c)
 *     _DSA_GetItem@12 @ 0x69963250 (_DSA_GetItem@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_FreeListItem@CACLMulti@@KGHPAX0@Z @ 0x69B881B0 (-_FreeListItem@CACLMulti@@KGHPAX0@Z.c)
 */

int __stdcall CACLMulti::Reset(CACLMulti *this)
{
  int v1; // esi
  struct _DSA *v2; // eax
  int v3; // ecx
  int result; // eax
  _BYTE pitem[4]; // [esp+Ch] [ebp-14h] BYREF
  void *v6; // [esp+10h] [ebp-10h]

  v1 = 0;
  v2 = (struct _DSA *)*((_DWORD *)this + 7);
  if ( v2 )
  {
    *((_DWORD *)this + 6) = 0;
    if ( *(int *)v2 > 0 )
    {
      v3 = 0;
      do
      {
        if ( DSA_GetItem(v2, v3, pitem) )
        {
          if ( v6 )
          {
            v1 = (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 20))(*(_DWORD *)(*(_DWORD *)v6 + 20), v6);
            if ( v1 < 0 )
            {
              CACLMulti::_FreeListItem(pitem, 0);
              DSA_DeleteItem(*((HDSA *)this + 7), *((_DWORD *)this + 6));
              --*((_DWORD *)this + 6);
            }
          }
        }
        v3 = *((_DWORD *)this + 6) + 1;
        *((_DWORD *)this + 6) = v3;
        v2 = (struct _DSA *)*((_DWORD *)this + 7);
      }
      while ( v3 < *(_DWORD *)v2 );
    }
  }
  result = v1;
  *((_DWORD *)this + 6) = 0;
  return result;
}
