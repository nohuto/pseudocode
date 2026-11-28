/*
 * XREFs of ?RequestResize@CEditElement@@UAGJXZ @ 0x69BF3F80
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SyncRect@HWNDFloat@@IAEXIHH@Z @ 0x698D53FA (-SyncRect@HWNDFloat@@IAEXIHH@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CEditElement::RequestResize(CEditElement *this)
{
  char v1; // al
  unsigned int v2; // ecx
  unsigned int v4; // [esp+4h] [ebp-8h] BYREF

  v1 = 0;
  v4 = 0;
  v2 = *((_DWORD *)this + 10);
  if ( v2 )
  {
    (*(void (__thiscall **)(_DWORD, unsigned int, unsigned int *))(*(_DWORD *)v2 + 88))(
      *(_DWORD *)(*(_DWORD *)v2 + 88),
      v2,
      &v4);
    v1 = v4;
  }
  HWNDFloat::SyncRect((CEditElement *)((char *)this - 212), v2, 1, v1 & 4);
  return 0;
}
