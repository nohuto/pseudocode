/*
 * XREFs of ?_EffectFromFolder@CFSDropTarget@@AAEKXZ @ 0x69C09A25
 * Callers:
 *     ?Drop@CFSDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69C07D10 (-Drop@CFSDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 *     ?_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AAEKK@Z @ 0x69C09AD8 (-_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AAEKK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _GetCachedIniForFolder@16 @ 0x69A6489F (_GetCachedIniForFolder@16.c)
 *     ?_IsSlowTarget@CFSDropTarget@@AAEHXZ @ 0x69C0A5E3 (-_IsSlowTarget@CFSDropTarget@@AAEHXZ.c)
 */

unsigned int __thiscall CFSDropTarget::_EffectFromFolder(CFSDropTarget *this)
{
  struct _GUID v3; // [esp+18h] [ebp-1Ch] BYREF
  int v4; // [esp+28h] [ebp-Ch]

  if ( *((_DWORD *)this + 13) == -1 )
  {
    *((_DWORD *)this + 13) = 0;
    if ( !CFSDropTarget::_IsSlowTarget(this) && GetCachedIniForFolder(*((IUnknown **)this + 5), 0, 0, &v3) >= 0 )
    {
      memset(&v3.Data2, 0, 12);
      v4 = 0;
      if ( (*(int (__thiscall **)(_DWORD, unsigned int, const wchar_t *, const wchar_t *, _DWORD, int, unsigned __int16 *))(*(_DWORD *)v3.Data1 + 20))(
             *(_DWORD *)(*(_DWORD *)v3.Data1 + 20),
             v3.Data1,
             L".ShellClassInfo",
             L"DefaultDropEffect",
             0,
             19,
             &v3.Data2) >= 0 )
      {
        *((_DWORD *)this + 13) = *(_DWORD *)&v3.Data4[4];
        PropVariantClear((PROPVARIANT *)&v3.Data2);
      }
      (*(void (__thiscall **)(_DWORD, unsigned int))(*(_DWORD *)v3.Data1 + 8))(
        *(_DWORD *)(*(_DWORD *)v3.Data1 + 8),
        v3.Data1);
    }
  }
  return *((_DWORD *)this + 13);
}
