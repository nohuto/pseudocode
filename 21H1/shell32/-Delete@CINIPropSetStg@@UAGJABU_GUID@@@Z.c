/*
 * XREFs of ?Delete@CINIPropSetStg@@UAGJABU_GUID@@@Z @ 0x69BAACA0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_DeleteRegSet@CINIPropSetStg@@IAEJPBG@Z @ 0x69BABA06 (-_DeleteRegSet@CINIPropSetStg@@IAEJPBG@Z.c)
 */

int __stdcall CINIPropSetStg::Delete(CINIPropSetStg *this, const struct _GUID *a2)
{
  int result; // eax
  int (__thiscall *v3)(_DWORD, _DWORD, unsigned __int16 *, _DWORD, int, _DWORD); // ecx
  unsigned __int16 v4[40]; // [esp+4h] [ebp-54h] BYREF

  if ( !*((_DWORD *)this + 6) )
    return -2147418113;
  if ( (*((_BYTE *)this + 12) & 3) == 0 )
    return -2147287035;
  result = SHStringFromGUIDW(a2, v4, 39);
  if ( result >= 0 )
  {
    v3 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned __int16 *, _DWORD, int, _DWORD))(**((_DWORD **)this + 6) + 40);
    result = v3(v3, *((_DWORD *)this + 6), v4, 0, 1, 0);
    if ( result >= 0 )
      return CINIPropSetStg::_DeleteRegSet((CINIPropSetStg *)((char *)this - 8), v4);
  }
  return result;
}
