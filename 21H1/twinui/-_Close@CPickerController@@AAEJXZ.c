/*
 * XREFs of ?_Close@CPickerController@@AAEJXZ @ 0x103271A4
 * Callers:
 *     ?Cancel@CPickerController@@UAGJXZ @ 0x10323260 (-Cancel@CPickerController@@UAGJXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?EnsureConsistentNavigationEventState@CTouchViewPerfTrackCallback@@QAEXXZ @ 0x103235DE (-EnsureConsistentNavigationEventState@CTouchViewPerfTrackCallback@@QAEXXZ.c)
 */

int __thiscall CPickerController::_Close(CPickerController *this)
{
  CTouchViewPerfTrackCallback *v2; // ecx
  int v3; // edx
  int v4; // edx

  v2 = (CTouchViewPerfTrackCallback *)*((_DWORD *)this + 56);
  if ( v2 )
    CTouchViewPerfTrackCallback::EnsureConsistentNavigationEventState(v2);
  if ( *((_DWORD *)this + 128) )
  {
    v3 = *((_DWORD *)this + 55);
    if ( v3 )
    {
      (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v3 + 16))(
        *(_DWORD *)(*(_DWORD *)v3 + 16),
        v3,
        *((_DWORD *)this + 128));
    }
    else
    {
      v4 = *((_DWORD *)this + 54);
      if ( v4 )
        (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v4 + 68))(
          *(_DWORD *)(*(_DWORD *)v4 + 68),
          v4,
          *((_DWORD *)this + 128));
    }
  }
  (*(void (__thiscall **)(CPickerController *))(*(_DWORD *)this + 68))(this);
  return 0;
}
