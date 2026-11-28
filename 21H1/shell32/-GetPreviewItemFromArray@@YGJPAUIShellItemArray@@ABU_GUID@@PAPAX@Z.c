/*
 * XREFs of ?GetPreviewItemFromArray@@YGJPAUIShellItemArray@@ABU_GUID@@PAPAX@Z @ 0x69BEEE01
 * Callers:
 *     ?DoWork@CReadingPaneHostUpdateWorkItem@@UAGJXZ @ 0x69BEEC70 (-DoWork@CReadingPaneHostUpdateWorkItem@@UAGJXZ.c)
 *     ?DoWork@CReadingPaneUpdateWorkItem@@UAGJXZ @ 0x69BEED40 (-DoWork@CReadingPaneUpdateWorkItem@@UAGJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __userpurge GetPreviewItemFromArray@<eax>(
        int a1@<ecx>,
        struct IShellItemArray *a2,
        const struct _GUID *a3,
        void **a4)
{
  int v4; // edi
  void *v6; // [esp+10h] [ebp-1Ch] BYREF
  void *v7; // [esp+14h] [ebp-18h] BYREF
  void *v8[4]; // [esp+18h] [ebp-14h] BYREF
  int v9; // [esp+28h] [ebp-4h]

  v8[0] = 0;
  a2->lpVtbl = 0;
  v9 = 0;
  v4 = (*(int (__thiscall **)(_DWORD, int, _DWORD, void **))(*(_DWORD *)a1 + 32))(
         *(_DWORD *)(*(_DWORD *)a1 + 32),
         a1,
         0,
         v8);
  if ( v4 >= 0 )
  {
    v6 = 0;
    LOBYTE(v9) = 1;
    if ( (*(int (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, GUID *, void **))(*(_DWORD *)v8[0] + 12))(
           *(_DWORD *)(*(_DWORD *)v8[0] + 12),
           v8[0],
           0,
           &BHID_SFObject,
           &_GUID_36149969_0a8f_49c8_8b00_4aecb20222fb,
           &v6) < 0 )
      goto LABEL_6;
    v7 = 0;
    LOBYTE(v9) = 2;
    v4 = (*(int (__thiscall **)(_DWORD, void *, void **))(*(_DWORD *)v6 + 16))(*(_DWORD *)(*(_DWORD *)v6 + 16), v6, &v7);
    if ( v4 >= 0 )
      v4 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, struct IShellItemArray *))v7)(
             **(_DWORD **)v7,
             v7,
             &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             a2);
    LOBYTE(v9) = 1;
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v7);
    if ( v4 < 0 )
LABEL_6:
      v4 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, struct IShellItemArray *))v8[0])(
             **(_DWORD **)v8[0],
             v8[0],
             &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             a2);
    LOBYTE(v9) = 3;
    if ( v6 )
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v8);
  return v4;
}
