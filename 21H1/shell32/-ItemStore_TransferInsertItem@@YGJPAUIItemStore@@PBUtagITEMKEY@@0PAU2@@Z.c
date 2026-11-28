/*
 * XREFs of ?ItemStore_TransferInsertItem@@YGJPAUIItemStore@@PBUtagITEMKEY@@0PAU2@@Z @ 0x69B97374
 * Callers:
 *     ?_AddObject@CEnumTask@@AAEJHPAUIItemStore@@PBUtagITEMKEY@@PAUIShellFolder2@@H@Z @ 0x69C2A4C4 (-_AddObject@CEnumTask@@AAEJHPAUIItemStore@@PBUtagITEMKEY@@PAUIShellFolder2@@H@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge ItemStore_TransferInsertItem@<eax>(
        int a1@<edx>,
        int *a2@<ecx>,
        struct IItemStore *a3,
        const struct tagITEMKEY *a4,
        struct IItemStore *a5,
        struct tagITEMKEY *a6)
{
  int v7; // edi
  int v8; // esi
  void *v11; // [esp+18h] [ebp-10h] BYREF
  int v12; // [esp+1Ch] [ebp-Ch] BYREF
  int v13; // [esp+20h] [ebp-8h] BYREF

  v7 = (*(int (__thiscall **)(_DWORD, int *, int, void **))(*a2 + 16))(*(_DWORD *)(*a2 + 16), a2, a1, &v11);
  if ( v7 >= 0 )
  {
    v7 = (*(int (__thiscall **)(_DWORD, int *, int, int *))(*a2 + 20))(*(_DWORD *)(*a2 + 20), a2, a1, &v13);
    if ( v7 >= 0 )
    {
      v8 = *a2;
      v12 = 0;
      (*(void (__thiscall **)(_DWORD, int *, _DWORD, int, _DWORD, _DWORD, _DWORD, GUID *, int *))(v8 + 40))(
        *(_DWORD *)(v8 + 40),
        a2,
        0,
        a1,
        0,
        0,
        0,
        &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
        &v12);
      v7 = (*(int (__thiscall **)(_DWORD, struct IItemStore *, void *, int, int, const struct tagITEMKEY *))(*(_DWORD *)a3 + 52))(
             *(_DWORD *)(*(_DWORD *)a3 + 52),
             a3,
             v11,
             v13,
             v12,
             a4);
      SafeRelease<IBrowserProgressSessionProvider>(&v12);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
  }
  return v7;
}
