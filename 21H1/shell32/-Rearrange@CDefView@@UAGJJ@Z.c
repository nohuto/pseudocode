/*
 * XREFs of ?Rearrange@CDefView@@UAGJJ@Z @ 0x69A43ED0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_ArrangeByMode@CDefView@@AAEXHABU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z @ 0x69A49500 (-_ArrangeByMode@CDefView@@AAEXHABU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z.c)
 */

int __stdcall CDefView::Rearrange(CDefView *this, unsigned __int16 a2)
{
  int (__thiscall *v2)(_DWORD, _DWORD, int, _DWORD, _BYTE *); // ecx
  int v3; // ecx
  int v4; // esi
  _BYTE v6[20]; // [esp+8h] [ebp-18h] BYREF

  v2 = *(int (__thiscall **)(_DWORD, _DWORD, int, _DWORD, _BYTE *))(**((_DWORD **)this + 208) + 104);
  v4 = v2(v2, *((_DWORD *)this + 208), 2, a2, v6);
  if ( v4 >= 0 )
    CDefView::_ArrangeByMode((char *)this - 12, v3, v6, 0);
  return v4;
}
