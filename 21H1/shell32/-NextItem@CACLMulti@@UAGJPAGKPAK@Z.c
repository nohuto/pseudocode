/*
 * XREFs of ?NextItem@CACLMulti@@UAGJPAGKPAK@Z @ 0x69B87F10
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _DSA_GetItem@12 @ 0x69963250 (_DSA_GetItem@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge CACLMulti::NextItem@<eax>(
        unsigned int a1@<edi>,
        CACLMulti *this,
        unsigned __int16 *a3,
        unsigned int a4,
        unsigned int *a5)
{
  int v5; // esi
  struct _DSA *v6; // ecx
  int v7; // edx
  bool v8; // sf
  unsigned int v10; // [esp-4h] [ebp-30h]
  const unsigned __int16 *v11; // [esp+0h] [ebp-2Ch]
  int pitem; // [esp+10h] [ebp-1Ch] BYREF
  void *v13; // [esp+14h] [ebp-18h]
  void *v14; // [esp+18h] [ebp-14h]
  int v15; // [esp+1Ch] [ebp-10h]
  LPVOID pv; // [esp+20h] [ebp-Ch] BYREF
  _BYTE v17[4]; // [esp+24h] [ebp-8h] BYREF

  v5 = 1;
  if ( !a3 )
    return -2147467259;
  v6 = (struct _DSA *)*((_DWORD *)this + 7);
  if ( v6 )
  {
    v7 = *((_DWORD *)this + 6);
    if ( v7 < *(_DWORD *)v6 )
    {
      v10 = a1;
      while ( 1 )
      {
        pitem = 0;
        v13 = 0;
        v14 = 0;
        v15 = 0;
        if ( DSA_GetItem(v6, v7, &pitem) )
          break;
LABEL_17:
        v7 = *((_DWORD *)this + 6) + 1;
        *((_DWORD *)this + 6) = v7;
        v6 = (struct _DSA *)*((_DWORD *)this + 7);
        if ( v7 >= *(_DWORD *)v6 )
          return v5;
      }
      if ( v14 )
      {
        v5 = (*(int (__thiscall **)(_DWORD, void *, unsigned __int16 *, unsigned int, unsigned int *))(*(_DWORD *)v14 + 28))(
               *(_DWORD *)(*(_DWORD *)v14 + 28),
               v14,
               a3,
               a4,
               a5);
      }
      else if ( v13 )
      {
        v5 = (*(int (__thiscall **)(_DWORD, void *, int, LPVOID *, _BYTE *))(*(_DWORD *)v13 + 12))(
               *(_DWORD *)(*(_DWORD *)v13 + 12),
               v13,
               1,
               &pv,
               v17);
        v8 = v5 < 0;
        if ( v5 )
        {
LABEL_15:
          if ( v8 )
            v5 = 1;
          goto LABEL_17;
        }
        StringCchCopyW(a4, (char *)a3, (unsigned __int16 *)pv, v10, v11);
        if ( a5 )
          *a5 = 0;
        CoTaskMemFree(pv);
      }
      v8 = v5 < 0;
      if ( !v5 )
        return v5;
      goto LABEL_15;
    }
  }
  return v5;
}
