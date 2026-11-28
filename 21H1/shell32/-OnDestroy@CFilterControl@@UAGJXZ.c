/*
 * XREFs of ?OnDestroy@CFilterControl@@UAGJXZ @ 0x69A53000
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_HasFilterStatesChanged@CFilterControl@@AAEHXZ @ 0x69A542BD (-_HasFilterStatesChanged@CFilterControl@@AAEHXZ.c)
 */

int __stdcall CFilterControl::OnDestroy(CFilterControl *this)
{
  int *v1; // ebx
  int v2; // ecx
  _BYTE v4[16]; // [esp+Ch] [ebp-14h] BYREF

  v1 = (int *)((char *)this + 32);
  if ( *((_DWORD *)this + 8) )
  {
    if ( !*((_DWORD *)this + 22)
      && (CFilterControl::_HasFilterStatesChanged((CFilterControl *)((char *)this - 4))
       || *((_DWORD *)this + 30)
       || *((_DWORD *)this + 29)) )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McGenEventWrite_EtwEventWriteTransfer(
          v2,
          (const EVENT_DESCRIPTOR *)FilterControl_ApplyingFilter_Info,
          v2,
          1u,
          (PEVENT_DATA_DESCRIPTOR)v4);
      (*(void (__thiscall **)(_DWORD, int, _DWORD, char *, _DWORD))(*(_DWORD *)*v1 + 16))(
        *(_DWORD *)(*(_DWORD *)*v1 + 16),
        *v1,
        *((_DWORD *)this + 6),
        (char *)this + 68,
        *((_DWORD *)this + 30));
    }
    else
    {
      (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)*v1 + 20))(
        *(_DWORD *)(*(_DWORD *)*v1 + 20),
        *v1,
        *((_DWORD *)this + 6));
    }
    (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)*v1 + 28))(
      *(_DWORD *)(*(_DWORD *)*v1 + 28),
      *v1,
      *((_DWORD *)this + 6));
    SafeRelease<IBrowserProgressSessionProvider>(v1);
  }
  return 0;
}
