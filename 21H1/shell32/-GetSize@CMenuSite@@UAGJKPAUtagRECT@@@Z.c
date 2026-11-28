/*
 * XREFs of ?GetSize@CMenuSite@@UAGJKPAUtagRECT@@@Z @ 0x69CD0CA0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int __userpurge CMenuSite::GetSize@<eax>(int a1@<esi>, CMenuSite *this, unsigned int a3, struct tagRECT *a4)
{
  int v4; // edi
  size_t v6; // [esp-8h] [ebp-240h]
  _BYTE v7[12]; // [esp+8h] [ebp-230h] BYREF
  LONG v8; // [esp+14h] [ebp-224h]
  LONG v9; // [esp+18h] [ebp-220h]

  if ( !a3 )
  {
    v4 = *((_DWORD *)this + 10);
    if ( v4 )
    {
      HIDWORD(v6) = a1;
      LODWORD(v6) = 556;
      memset(v7, 0, v6);
      (*(void (__thiscall **)(_DWORD, int, _DWORD, _DWORD, _BYTE *))(*(_DWORD *)v4 + 32))(
        *(_DWORD *)(*(_DWORD *)v4 + 32),
        v4,
        0,
        0,
        v7);
      a4->right = v8;
      a4->bottom = v9;
    }
  }
  return 0;
}
