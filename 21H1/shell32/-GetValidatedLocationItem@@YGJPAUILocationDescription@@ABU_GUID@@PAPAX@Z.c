/*
 * XREFs of ?GetValidatedLocationItem@@YGJPAUILocationDescription@@ABU_GUID@@PAPAX@Z @ 0x69C14490
 * Callers:
 *     ?GetDefaultSaveLocation@@YGJW4DSLFLAGS@@PAUILibraryDescription@@ABU_GUID@@PAPAX@Z @ 0x69C13D14 (-GetDefaultSaveLocation@@YGJW4DSLFLAGS@@PAUILibraryDescription@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void *__userpurge GetValidatedLocationItem@<eax>(
        int a1@<ecx>,
        struct ILocationDescription *a2,
        const struct _GUID *a3,
        void **a4)
{
  int (__thiscall *v5)(_DWORD, int, GUID *, void **); // esi
  void *v6; // esi
  unsigned int v8; // [esp+0h] [ebp-2Ch]
  const char *v9; // [esp+4h] [ebp-28h]
  int v10; // [esp+8h] [ebp-24h]
  _BYTE v11[4]; // [esp+14h] [ebp-18h] BYREF
  void *v12[5]; // [esp+18h] [ebp-14h] BYREF

  v12[0] = 0;
  *(_DWORD *)a2 = 0;
  v12[4] = 0;
  v5 = *(int (__thiscall **)(_DWORD, int, GUID *, void **))(*(_DWORD *)a1 + 56);
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v12);
  v6 = (void *)v5(v5, a1, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v12);
  if ( (int)v6 >= 0
    && ((*(int (__thiscall **)(_DWORD, void *, int, _BYTE *))(*(_DWORD *)v12[0] + 24))(
          *(_DWORD *)(*(_DWORD *)v12[0] + 24),
          v12[0],
          0x1000000,
          v11) < 0
     || (v6 = (void *)(**(int (__thiscall ***)(_DWORD, void *, GUID *, struct ILocationDescription *))v12[0])(
                        **(_DWORD **)v12[0],
                        v12[0],
                        &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                        a2),
         (int)v6 >= 0)) )
  {
    v6 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\libraryutil.h",
      v6,
      v8,
      v9,
      v10);
  }
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v12);
  return v6;
}
