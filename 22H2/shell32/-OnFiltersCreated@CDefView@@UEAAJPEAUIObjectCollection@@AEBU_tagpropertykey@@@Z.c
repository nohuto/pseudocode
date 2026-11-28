/*
 * XREFs of ?OnFiltersCreated@CDefView@@UEAAJPEAUIObjectCollection@@AEBU_tagpropertykey@@@Z @ 0x18020F630
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180056B88 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?_SendPerfTrackFilters@CDefView@@AEAAXHAEBU_tagpropertykey@@@Z @ 0x180221874 (-_SendPerfTrackFilters@CDefView@@AEAAXHAEBU_tagpropertykey@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDefView::OnFiltersCreated(CDefView *this, IUnknown *a2, const struct _tagpropertykey *a3)
{
  __int64 v6; // rcx
  _QWORD *v7; // rsi
  CDefView *v8; // rcx
  __int64 v10; // [rsp+20h] [rbp-38h] BYREF
  int v11; // [rsp+28h] [rbp-30h] BYREF

  if ( (unsigned int)operator==((__int64)a3, (__int64)this + 844) )
  {
    *(_OWORD *)((char *)this + 824) = *(_OWORD *)v6;
    *((_DWORD *)this + 210) = *(_DWORD *)(v6 + 16);
    v7 = (_QWORD *)((char *)this + 864);
    IUnknown_Set((IUnknown **)this + 108, a2);
    v10 = 0LL;
    v8 = (CDefView *)*((_QWORD *)this + 84);
    if ( v8
      && (**(int (__fastcall ***)(CDefView *, GUID *, __int64 *))v8)(
           v8,
           &GUID_325beba8_416c_4cee_9b12_42aec041b83d,
           &v10) >= 0 )
    {
      if ( *v7 && (*(int (__fastcall **)(_QWORD, int *))(*(_QWORD *)*v7 + 24LL))(*v7, &v11) >= 0 && v11 )
        (*(void (__fastcall **)(__int64, _QWORD, IUnknown *))(*(_QWORD *)v10 + 40LL))(v10, 0LL, a2);
      else
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 64LL))(v10);
    }
    CDefView::_SendPerfTrackFilters(v8, 0, a3);
    if ( v10 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return 0LL;
}
