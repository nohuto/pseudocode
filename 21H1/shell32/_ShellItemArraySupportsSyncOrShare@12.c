/*
 * XREFs of _ShellItemArraySupportsSyncOrShare@12 @ 0x69CB8876
 * Callers:
 *     ?GetState@CSyncCommandState@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69A991E0 (-GetState@CSyncCommandState@@UAGJPAUIShellItemArray@@HPAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __fastcall ShellItemArraySupportsSyncOrShare(void *a1, void *a2, int a3)
{
  int v4; // ebx
  void *v6; // [esp+Ch] [ebp-8h] BYREF
  int v7; // [esp+10h] [ebp-4h] BYREF

  v7 = 0;
  v6 = a2;
  v4 = 1;
  if ( (*(int (__thiscall **)(_DWORD, void *, int, int, int *))(*(_DWORD *)a1 + 24))(
         *(_DWORD *)(*(_DWORD *)a1 + 24),
         a1,
         1,
         1614807040,
         &v7) >= 0
    && (v7 & 0x20000000) != 0
    && ((v7 & 0x40000000) == 0 || v6 && (v7 & 0x400000) != 0) )
  {
    v4 = 0;
    if ( (*(int (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, GUID *, void **))(*(_DWORD *)a1 + 12))(
           *(_DWORD *)(*(_DWORD *)a1 + 12),
           a1,
           0,
           &BHID_AssociationArray,
           &_GUID_d7d31033_ccb5_40e3_8efa_a668f231003f,
           &v6) >= 0 )
    {
      LOBYTE(v4) = (*(int (__thiscall **)(_DWORD, void *, int, const wchar_t *))(*(_DWORD *)v6 + 24))(
                     *(_DWORD *)(*(_DWORD *)v6 + 24),
                     v6,
                     17760256,
                     L"IncludeSync") >= 0;
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
    }
  }
  return v4;
}
