/*
 * XREFs of ?DeleteMultiple@CINIPropStg@@UAGJKQBUtagPROPSPEC@@@Z @ 0x69BAAD30
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetPropSettings@CINIPropStg@@IAEJPBUtagPROPSPEC@@PAUINIPROPSETTINGS@@@Z @ 0x69BABE6F (-_GetPropSettings@CINIPropStg@@IAEJPBUtagPROPSPEC@@PAUINIPROPSETTINGS@@@Z.c)
 */

int __stdcall CINIPropStg::DeleteMultiple(CINIPropStg *this, unsigned int a2, const struct tagPROPSPEC *const a3)
{
  CINIPropStg *v3; // esi
  int result; // eax
  unsigned int i; // ebx
  unsigned int v7[50]; // [esp+10h] [ebp-198h] BYREF
  _BYTE v8[204]; // [esp+D8h] [ebp-D0h] BYREF

  v3 = this;
  if ( (*((_BYTE *)this + 116) & 3) == 0 )
    return -2147287035;
  result = 0;
  for ( i = 0; i < a2; ++a3 )
  {
    if ( result < 0 )
      break;
    result = CINIPropStg::_GetPropSettings(v3, a3, (struct INIPROPSETTINGS *)v7);
    if ( result == 1 )
      result = -2147286953;
    if ( result >= 0 )
    {
      result = (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int *, _BYTE *, int, _DWORD))(**((_DWORD **)v3 + 31) + 40))(
                 *(_DWORD *)(**((_DWORD **)v3 + 31) + 40),
                 *((_DWORD *)v3 + 31),
                 v7,
                 v8,
                 1,
                 0);
      v3 = this;
    }
    ++i;
  }
  return result;
}
