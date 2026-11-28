/*
 * XREFs of ?Next@CACLMulti@@UAGJKPAPAGPAK@Z @ 0x69B87E60
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DSA_GetItem@12 @ 0x69963250 (_DSA_GetItem@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CACLMulti::Next(CACLMulti *this, unsigned int a2, unsigned __int16 **a3, unsigned int *a4)
{
  int v4; // esi
  struct _DSA *v6; // eax
  int v7; // ecx
  int v8; // eax
  _BYTE pitem[4]; // [esp+10h] [ebp-14h] BYREF
  void *v10; // [esp+14h] [ebp-10h]

  v4 = 1;
  if ( a4 )
    *a4 = 0;
  if ( !a2 )
    return 0;
  if ( !a3 )
    return -2147467259;
  v6 = (struct _DSA *)*((_DWORD *)this + 7);
  if ( v6 )
  {
    v7 = *((_DWORD *)this + 6);
    while ( v7 < *(_DWORD *)v6 )
    {
      if ( DSA_GetItem(v6, v7, pitem) && v10 )
      {
        v8 = (*(int (__thiscall **)(_DWORD, void *, int, unsigned __int16 **, unsigned int *))(*(_DWORD *)v10 + 12))(
               *(_DWORD *)(*(_DWORD *)v10 + 12),
               v10,
               1,
               a3,
               a4);
        v4 = v8;
        if ( !v8 )
          return v4;
        if ( v8 < 0 )
          v4 = 1;
      }
      v7 = *((_DWORD *)this + 6) + 1;
      *((_DWORD *)this + 6) = v7;
      v6 = (struct _DSA *)*((_DWORD *)this + 7);
    }
  }
  return v4;
}
