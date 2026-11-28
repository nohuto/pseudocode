/*
 * XREFs of ?OnDestroy@CFilterControl@@UEAAJXZ @ 0x1802235C0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180031F34 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180092BE0 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?_HasFilterStatesChanged@CFilterControl@@AEAAHXZ @ 0x180224CB4 (-_HasFilterStatesChanged@CFilterControl@@AEAAHXZ.c)
 */

__int64 __fastcall CFilterControl::OnDestroy(CFilterControl *this)
{
  __int64 *v1; // rdi
  __int64 v3; // rcx
  __int64 v4; // r8
  _BYTE v6[16]; // [rsp+30h] [rbp-28h] BYREF

  v1 = (__int64 *)((char *)this + 48);
  if ( *((_QWORD *)this + 6) )
  {
    if ( !*((_DWORD *)this + 31)
      && ((unsigned int)CFilterControl::_HasFilterStatesChanged((CFilterControl *)((char *)this - 8))
       || *((_DWORD *)this + 40)
       || *((_DWORD *)this + 39)) )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McGenEventWrite_EtwEventWriteTransfer(
          v3,
          &FilterControl_ApplyingFilter_Info,
          v4,
          1u,
          (PEVENT_DATA_DESCRIPTOR)v6);
      (*(void (__fastcall **)(__int64, _QWORD, char *, _QWORD))(*(_QWORD *)*v1 + 32LL))(
        *v1,
        *((unsigned int *)this + 9),
        (char *)this + 104,
        *((unsigned int *)this + 40));
    }
    else
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*v1 + 40LL))(*v1, *((unsigned int *)this + 9));
    }
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*v1 + 56LL))(*v1, *((unsigned int *)this + 9));
    SafeRelease<IUpdatableItemSet>(v1);
  }
  return 0LL;
}
