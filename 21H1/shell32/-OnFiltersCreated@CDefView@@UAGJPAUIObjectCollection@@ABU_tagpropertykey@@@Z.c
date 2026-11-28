/*
 * XREFs of ?OnFiltersCreated@CDefView@@UAGJPAUIObjectCollection@@ABU_tagpropertykey@@@Z @ 0x69A432E0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??8@YGHABU_tagpropertykey@@0@Z @ 0x698FC8F9 (--8@YGHABU_tagpropertykey@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_SendPerfTrackFilters@CDefView@@AAEXHABU_tagpropertykey@@@Z @ 0x69A51700 (-_SendPerfTrackFilters@CDefView@@AAEXHABU_tagpropertykey@@@Z.c)
 */

int __stdcall CDefView::OnFiltersCreated(IUnknown **this, IUnknown *a2, const struct _tagpropertykey *a3)
{
  _DWORD *v3; // edi
  CDefView *v4; // ecx
  unsigned int v6; // [esp+14h] [ebp-18h] BYREF
  void *v7; // [esp+18h] [ebp-14h] BYREF
  int v8; // [esp+28h] [ebp-4h]

  if ( operator==(a3, this + 143) )
  {
    qmemcpy(this + 138, a3, 0x14u);
    v3 = this + 148;
    IUnknown_Set(this + 148, a2);
    v7 = 0;
    v8 = 0;
    v4 = (CDefView *)this[110];
    if ( v4
      && (**(int (__thiscall ***)(_DWORD, CDefView *, GUID *, void **))v4)(
           **(_DWORD **)v4,
           v4,
           &_GUID_325beba8_416c_4cee_9b12_42aec041b83d,
           &v7) >= 0 )
    {
      if ( *v3
        && (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int *))(*(_DWORD *)*v3 + 12))(
             *(_DWORD *)(*(_DWORD *)*v3 + 12),
             *v3,
             &v6) >= 0
        && v6 )
      {
        (*(void (__thiscall **)(_DWORD, void *, _DWORD, IUnknown *))(*(_DWORD *)v7 + 20))(
          *(_DWORD *)(*(_DWORD *)v7 + 20),
          v7,
          0,
          a2);
      }
      else
      {
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 32))(*(_DWORD *)(*(_DWORD *)v7 + 32), v7);
      }
    }
    CDefView::_SendPerfTrackFilters(v4, 0, a3);
    v8 = 1;
    if ( v7 )
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  }
  return 0;
}
