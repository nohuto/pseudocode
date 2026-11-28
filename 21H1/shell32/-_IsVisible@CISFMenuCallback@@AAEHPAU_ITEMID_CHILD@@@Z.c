/*
 * XREFs of ?_IsVisible@CISFMenuCallback@@AAEHPAU_ITEMID_CHILD@@@Z @ 0x69CDBDFE
 * Callers:
 *     ?_GetSFInfo@CISFMenuCallback@@AAEJPAUtagSMDATA@@PAUtagSMINFO@@@Z @ 0x69CDBDCD (-_GetSFInfo@CISFMenuCallback@@AAEJPAUtagSMDATA@@PAUtagSMINFO@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __thiscall CISFMenuCallback::_IsVisible(CISFMenuCallback *this, struct _ITEMID_CHILD *a2)
{
  int v2; // ecx
  __int16 v4[4]; // [esp+0h] [ebp-14h] BYREF
  struct _ITEMID_CHILD *v5; // [esp+8h] [ebp-Ch]

  v2 = *((_DWORD *)this + 4);
  if ( !v2 )
    return 0;
  v5 = a2;
  v4[0] = 0x4000;
  return (*(int (__thiscall **)(_DWORD, int, GUID *, int, _DWORD, __int16 *, _DWORD))(*(_DWORD *)v2 + 16))(
           *(_DWORD *)(*(_DWORD *)v2 + 16),
           v2,
           &CLSID_ISFBand,
           2,
           0,
           v4,
           0) == 0;
}
