/*
 * XREFs of ?_EnsureAppPath@CAssocHandler@@AAEJXZ @ 0x69ABAF04
 * Callers:
 *     ?GetInternalName@CAssocHandler@@QAEJPAPBG@Z @ 0x69AB7EBF (-GetInternalName@CAssocHandler@@QAEJPAPBG@Z.c)
 *     ?GetName@CAssocHandler@@UAGJPAPAG@Z @ 0x69AB7FA0 (-GetName@CAssocHandler@@UAGJPAPAG@Z.c)
 *     ?IsRestricted@CAssocHandler@@QAEHXZ @ 0x69AB8B78 (-IsRestricted@CAssocHandler@@QAEHXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 */

int __thiscall CAssocHandler::_EnsureAppPath(CAssocHandler *this)
{
  int v1; // edi
  char *v2; // esi
  int (__thiscall *v3)(_DWORD, int, int, _DWORD, char *); // ebx
  int v4; // eax
  CAssocHandler *v6; // [esp+0h] [ebp-4h]

  v6 = this;
  if ( !*((_DWORD *)this + 30) )
  {
    v1 = *((_DWORD *)this + 10);
    v2 = (char *)this + 108;
    *((_DWORD *)this + 30) = 1;
    v3 = *(int (__thiscall **)(_DWORD, int, int, _DWORD, char *))(*(_DWORD *)v1 + 12);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)this + 108);
    *((_DWORD *)v2 + 1) = -1;
    *((_DWORD *)v2 + 2) = -1;
    v4 = v3(v3, v1, 33619975, 0, v2);
    this = v6;
    *((_DWORD *)v6 + 31) = v4;
  }
  return *((_DWORD *)this + 31);
}
