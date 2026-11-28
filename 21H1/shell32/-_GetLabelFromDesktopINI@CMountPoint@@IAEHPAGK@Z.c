/*
 * XREFs of ?_GetLabelFromDesktopINI@CMountPoint@@IAEHPAGK@Z @ 0x69AACFC0
 * Callers:
 *     ?GetLabel@CMtPtRemote@@UAEJPAGKPAH@Z @ 0x69C52170 (-GetLabel@CMtPtRemote@@UAEJPAGKPAH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __thiscall CMountPoint::_GetLabelFromDesktopINI(CMountPoint *this, unsigned __int16 *a2, unsigned int a3)
{
  int v3; // ebx
  unsigned int v5; // [esp+10h] [ebp-8h] BYREF

  v3 = 0;
  *a2 = 0;
  v5 = 2 * a3;
  if ( (*(int (__thiscall **)(CMountPoint *, _DWORD, const unsigned __int16 *, unsigned __int16 *, unsigned int *))(*(_DWORD *)this + 44))(
         this,
         0,
         L"_LabelFromDesktopINI",
         a2,
         &v5) )
  {
    return *a2 != 0;
  }
  return v3;
}
