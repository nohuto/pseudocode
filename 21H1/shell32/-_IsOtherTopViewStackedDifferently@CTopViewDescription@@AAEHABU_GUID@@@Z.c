/*
 * XREFs of ?_IsOtherTopViewStackedDifferently@CTopViewDescription@@AAEHABU_GUID@@@Z @ 0x69A5B36E
 * Callers:
 *     ?GetChildTopViewID@CTopViewDescription@@UAGJPAU_GUID@@@Z @ 0x69A59970 (-GetChildTopViewID@CTopViewDescription@@UAGJPAU_GUID@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??8@YGHABU_tagpropertykey@@0@Z @ 0x698FC8F9 (--8@YGHABU_tagpropertykey@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SHGetTopViewDescription@12 @ 0x69A5BFD0 (_SHGetTopViewDescription@12.c)
 */

BOOL __thiscall CTopViewDescription::_IsOtherTopViewStackedDifferently(
        CTopViewDescription *this,
        const struct _GUID *a2)
{
  BOOL v2; // ebx
  void *v5; // [esp+14h] [ebp-40h] BYREF
  _DWORD v6[4]; // [esp+18h] [ebp-3Ch] BYREF
  struct _GUID v7; // [esp+28h] [ebp-2Ch]
  unsigned int v8[5]; // [esp+38h] [ebp-1Ch] BYREF

  v6[0] = *((_DWORD *)this + 5);
  v2 = 1;
  v6[1] = *((_DWORD *)this + 6);
  v6[2] = *((_DWORD *)this + 7);
  v6[3] = *((_DWORD *)this + 8);
  v7 = *a2;
  if ( SHGetTopViewDescription(v6, &_GUID_fe812157_522c_46cb_8d53_6efe3dce2c46, &v5) >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v5 + 76))(
           *(_DWORD *)(*(_DWORD *)v5 + 76),
           v5,
           v8) >= 0 )
      v2 = operator==(v8, (char *)this + 1184) == 0;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  }
  return v2;
}
