/*
 * XREFs of ?_InitializeRegion@CCrossSlideGestureProvider@@AAEJXZ @ 0x102B6AA1
 * Callers:
 *     ?_SetContact@CCrossSlideGestureProvider@@AAEJI_N@Z @ 0x101422FD (-_SetContact@CCrossSlideGestureProvider@@AAEJI_N@Z.c)
 *     ?OnAttach@CCrossSlideGestureProvider@@UAGJPAVElement@DirectUI@@@Z @ 0x102B6140 (-OnAttach@CCrossSlideGestureProvider@@UAGJPAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?_InitializeManipulationManager@CCrossSlideGestureProvider@@AAEJXZ @ 0x102B6A14 (-_InitializeManipulationManager@CCrossSlideGestureProvider@@AAEJXZ.c)
 */

HRESULT __usercall CCrossSlideGestureProvider::_InitializeRegion@<eax>(
        CCrossSlideGestureProvider *this@<ecx>,
        struct DirectUI::Element *a2@<esi>)
{
  _DWORD *v3; // ebx
  HRESULT result; // eax
  int (__thiscall *v5)(_DWORD, _DWORD, _DWORD, _DWORD, GUID *, _DWORD *); // ecx
  _BYTE v6[16]; // [esp+10h] [ebp-14h] BYREF

  v3 = (_DWORD *)((char *)this + 132);
  if ( *((_DWORD *)this + 33) )
    return 1;
  result = CCrossSlideGestureProvider::_InitializeManipulationManager(this, a2);
  if ( result >= 0 )
  {
    v5 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD, GUID *, _DWORD *))(**((_DWORD **)this + 31) + 32);
    result = v5(v5, *((_DWORD *)this + 31), 0, *((_DWORD *)this + 32), &_GUID_28b85a3d_60a0_48bd_9ba1_5ce8d9ea3a6d, v3);
    if ( result >= 0 )
    {
      result = (*(int (__thiscall **)(_DWORD, _DWORD, int))(*(_DWORD *)*v3 + 88))(
                 *(_DWORD *)(*(_DWORD *)*v3 + 88),
                 *v3,
                 2 * (*((_DWORD *)this + 56) != 0) + 2);
      if ( result >= 0 )
      {
        result = (*(int (__thiscall **)(_DWORD, _DWORD, int))(*(_DWORD *)*v3 + 96))(
                   *(_DWORD *)(*(_DWORD *)*v3 + 96),
                   *v3,
                   (*((_DWORD *)this + 56) != 0) + 1);
        if ( result >= 0 )
        {
          result = (*(int (__thiscall **)(_DWORD, _DWORD, int))(*(_DWORD *)*v3 + 92))(
                     *(_DWORD *)(*(_DWORD *)*v3 + 92),
                     *v3,
                     8 * (*((_DWORD *)this + 56) != 0) + 8);
          if ( result >= 0 )
          {
            result = (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, char *, char *))(*(_DWORD *)*v3 + 100))(
                       *(_DWORD *)(*(_DWORD *)*v3 + 100),
                       *v3,
                       *((_DWORD *)this + 32),
                       this != 0 ? (char *)this + 12 : 0,
                       (char *)this + 136);
            if ( result >= 0 )
            {
              memset(v6, 0, sizeof(v6));
              result = (*(int (__thiscall **)(_DWORD, _DWORD, _BYTE *))(*(_DWORD *)*v3 + 48))(
                         *(_DWORD *)(*(_DWORD *)*v3 + 48),
                         *v3,
                         v6);
              if ( result >= 0 )
                return (*(int (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)*v3 + 12))(
                         *(_DWORD *)(*(_DWORD *)*v3 + 12),
                         *v3);
            }
          }
        }
      }
    }
  }
  return result;
}
