/*
 * XREFs of sub_1800D7800 @ 0x1800D7800
 * Callers:
 *     sub_1800BEBF0 @ 0x1800BEBF0 (sub_1800BEBF0.c)
 *     sub_18010EF40 @ 0x18010EF40 (sub_18010EF40.c)
 * Callees:
 *     sub_1800D7928 @ 0x1800D7928 (sub_1800D7928.c)
 *     sub_1800D97A0 @ 0x1800D97A0 (sub_1800D97A0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802CDF30 @ 0x1802CDF30 (sub_1802CDF30.c)
 */

__int64 __fastcall sub_1800D7800(__int64 a1, IUnknown *a2)
{
  IUnknown **v2; // rbx
  IUnknown *v5; // rcx
  _QWORD *v6; // rbx
  __int64 v8; // rcx

  v2 = (IUnknown **)(a1 + 128);
  IUnknown_Set((IUnknown **)(a1 + 128), a2);
  sub_1800D7928(a1 - 320, a2 != 0LL);
  v5 = *v2;
  v6 = (_QWORD *)(a1 + 136);
  if ( v5 )
  {
    if ( IUnknown_QueryService(v5, &SID_STopLevelBrowser, &stru_180619018, (void **)(a1 + 136)) >= 0 )
      (*(void (__fastcall **)(_QWORD, const GUID *, __int64, __int64))(*(_QWORD *)*v6 + 24LL))(
        *v6,
        &CLSID_INameSpaceTreeControl,
        (a1 + 56) & -(__int64)(a1 != 320),
        a1 + 116);
  }
  else
  {
    if ( *v6 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v6 + 32LL))(*v6, *(unsigned int *)(a1 + 116));
      v8 = *v6;
      *v6 = 0LL;
      if ( v8 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    if ( *(_QWORD *)(a1 + 168) )
    {
      *(_QWORD *)(a1 + 168) = 0LL;
      sub_1802CDF30();
    }
    sub_1800D97A0(a1 - 320);
  }
  IUnknown_SetSite(*(IUnknown **)(a1 + 96), a2);
  return 0LL;
}
