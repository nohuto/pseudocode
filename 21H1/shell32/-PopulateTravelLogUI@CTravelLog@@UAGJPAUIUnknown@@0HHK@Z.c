/*
 * XREFs of ?PopulateTravelLogUI@CTravelLog@@UAGJPAUIUnknown@@0HHK@Z @ 0x69B86190
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_PopulateTravelLogUI@CTravelLog@@IAEJPAUIUnknown@@PAUHMENU__@@PAUIShellTravelLogUI@@HHHK@Z @ 0x69B86B5B (-_PopulateTravelLogUI@CTravelLog@@IAEJPAUIUnknown@@PAUHMENU__@@PAUIShellTravelLogUI@@HHHK@Z.c)
 */

int __stdcall CTravelLog::PopulateTravelLogUI(
        CTravelLog *this,
        struct IUnknown *a2,
        struct IUnknown *a3,
        int a4,
        int a5,
        unsigned int a6)
{
  struct IShellTravelLogUI *v6; // eax
  int v7; // edi
  void *v9; // [esp+10h] [ebp-14h] BYREF
  int v10; // [esp+20h] [ebp-4h]

  v6 = 0;
  v9 = 0;
  if ( a3 )
  {
    ((void (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, GUID *, void **))a3->QueryInterface)(
      a3->QueryInterface,
      a3,
      &_GUID_db126a9b_7868_43a3_82e7_5364a3a1a541,
      &v9);
    v6 = (struct IShellTravelLogUI *)v9;
  }
  v10 = 0;
  v7 = CTravelLog::_PopulateTravelLogUI((CTravelLog *)((char *)this - 8), a2, 0, v6, 0, a4, a5, a6);
  v10 = 1;
  if ( v9 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
  return v7;
}
