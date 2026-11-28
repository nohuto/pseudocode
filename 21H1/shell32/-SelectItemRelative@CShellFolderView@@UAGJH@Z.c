/*
 * XREFs of ?SelectItemRelative@CShellFolderView@@UAGJH@Z @ 0x69CC64A0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge CShellFolderView::SelectItemRelative@<eax>(int a1@<esi>, CShellFolderView *this, int a3)
{
  _DWORD **v4; // ecx
  int v5; // edi
  int v6; // edx
  void *v7; // [esp+0h] [ebp-10h] BYREF
  unsigned int v8; // [esp+4h] [ebp-Ch] BYREF
  int v9; // [esp+8h] [ebp-8h] BYREF

  if ( *((_DWORD *)this + 4) )
    return -2147024891;
  v4 = (_DWORD **)*((_DWORD *)this + 15);
  v5 = 1;
  if ( v4
    && ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**v4)(
         **v4,
         v4,
         &_GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
         &v7) >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, void *, int, int *, int))(*(_DWORD *)v7 + 28))(
           *(_DWORD *)(*(_DWORD *)v7 + 28),
           v7,
           2,
           &v9,
           a1) >= 0
      && v9 > 1
      && (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v7 + 36))(
           *(_DWORD *)(*(_DWORD *)v7 + 36),
           v7,
           &v8) >= 0 )
    {
      v6 = a3 + v8;
      if ( (int)(a3 + v8) >= 0 )
      {
        if ( v6 > v9 - 1 )
          v6 = v9 - 1;
      }
      else
      {
        v6 = 0;
      }
      v5 = (*(int (__thiscall **)(_DWORD, void *, int, int))(*(_DWORD *)v7 + 60))(
             *(_DWORD *)(*(_DWORD *)v7 + 60),
             v7,
             v6,
             77);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  }
  return v5;
}
