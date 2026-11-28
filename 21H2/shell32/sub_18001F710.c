/*
 * XREFs of sub_18001F710 @ 0x18001F710
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800593E8 @ 0x1800593E8 (sub_1800593E8.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18001F710(__int64 a1, IUnknown *a2)
{
  IUnknown *v3; // rcx
  _QWORD *v4; // rbx

  IUnknown_Set((IUnknown **)(a1 + 8), a2);
  v3 = *(IUnknown **)(a1 + 8);
  v4 = (_QWORD *)(a1 + 96);
  if ( v3 )
  {
    if ( IUnknown_QueryService(v3, &SID_STopLevelBrowser, &stru_180619018, (void **)(a1 + 96)) >= 0 )
      (*(void (__fastcall **)(_QWORD, __int64 *, __int64, __int64))(*(_QWORD *)*v4 + 24LL))(
        *v4,
        &qword_180619008,
        (a1 + 32) & -(__int64)(a1 != 208),
        a1 + 104);
  }
  else if ( *v4 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v4 + 32LL))(*v4, *(unsigned int *)(a1 + 104));
    sub_1800593E8(a1 + 96, 0LL);
    *(_DWORD *)(a1 + 104) = 0;
  }
  return 0LL;
}
