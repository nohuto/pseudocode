/*
 * XREFs of ??$MakeAndInitialize@VTouchpadGestureHandler@@UITouchpadGestureHandler@@AEAPEAUITouchpadSettingsManager@@@Details@WRL@Microsoft@@YAJPEAPEAUITouchpadGestureHandler@@AEAPEAUITouchpadSettingsManager@@@Z @ 0x180076778
 * Callers:
 *     ?PerformDelayedInitialization@TouchpadGestureComponent@@UEAAJXZ @ 0x180076670 (-PerformDelayedInitialization@TouchpadGestureComponent@@UEAAJXZ.c)
 * Callees:
 *     ??0TouchpadGestureHandler@@QEAA@XZ @ 0x180076894 (--0TouchpadGestureHandler@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8828 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<TouchpadGestureHandler,ITouchpadGestureHandler,ITouchpadSettingsManager * &>(
        _QWORD *a1,
        __int64 *a2)
{
  TouchpadGestureHandler *v4; // rax
  TouchpadGestureHandler *v5; // rax
  __int64 v6; // rbx
  TouchpadGestureHandler *v7; // rdi
  __int64 v8; // rcx
  unsigned int v9; // ebx

  *a1 = 0LL;
  v4 = (TouchpadGestureHandler *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v5 = TouchpadGestureHandler::TouchpadGestureHandler(v4);
    v6 = *a2;
    v7 = v5;
    v8 = *((_QWORD *)v5 + 7);
    if ( v8 != v6 )
    {
      if ( v6 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
        v8 = *((_QWORD *)v7 + 7);
      }
      *((_QWORD *)v7 + 7) = v6;
      if ( v8 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    v9 = (**(__int64 (__fastcall ***)(TouchpadGestureHandler *, GUID *, _QWORD *))v7)(
           v7,
           &GUID_2fa01aa5_2a26_449a_957a_34bf0b54a852,
           a1);
    (*(void (__fastcall **)(TouchpadGestureHandler *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v9;
}
