/*
 * XREFs of ?GetRowPropertyStoreFromRowsetLocate@@YGJPAUIRowsetLocate@@JPA_NPAPAUIPropertyStore@@@Z @ 0x69A6E5FB
 * Callers:
 *     ?GetContactServiceDisplayNameForContractId@@YGJPBGPAPAG@Z @ 0x69A6E054 (-GetContactServiceDisplayNameForContractId@@YGJPBGPAPAG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __userpurge GetRowPropertyStoreFromRowsetLocate@<eax>(
        int (__thiscall ***a1)(_DWORD, _DWORD, GUID *, void **)@<ecx>,
        struct IRowsetLocate *a2,
        _DWORD *a3,
        bool *a4,
        struct IPropertyStore **a5)
{
  int (__thiscall **v6)(_DWORD, _DWORD, GUID *, void **); // eax
  int v7; // eax
  int v8; // edi
  int (__thiscall *v9)(_DWORD, _DWORD, GUID *, void **); // esi
  int *v11; // [esp+18h] [ebp-24h] BYREF
  unsigned int v12; // [esp+1Ch] [ebp-20h] BYREF
  int v13; // [esp+20h] [ebp-1Ch] BYREF
  void *v14; // [esp+24h] [ebp-18h] BYREF
  char v15[13]; // [esp+2Bh] [ebp-11h] BYREF
  int v16; // [esp+38h] [ebp-4h]

  LOBYTE(a2->lpVtbl) = 0;
  v11 = &v13;
  *a3 = 0;
  v6 = *a1;
  v15[0] = 1;
  v7 = ((int (__thiscall *)(int (__thiscall *)(_DWORD, _DWORD, GUID *, void **), int (__thiscall ***)(_DWORD, _DWORD, GUID *, void **), _DWORD, _DWORD, int, char *, _DWORD, int, unsigned int *, int **))v6[9])(
         v6[9],
         a1,
         0,
         0,
         1,
         v15,
         0,
         1,
         &v12,
         &v11);
  v8 = v7;
  if ( v7 == 265926 )
  {
    v8 = 0;
    LOBYTE(a2->lpVtbl) = 0;
  }
  else if ( v7 >= 0 )
  {
    v14 = 0;
    v16 = 0;
    v9 = **a1;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v14);
    v8 = v9(v9, a1, &_GUID_0c733aaf_2a1c_11ce_ade5_00aa0044773d, &v14);
    if ( v8 >= 0 )
    {
      v8 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, int, GUID *, _DWORD *))(*(_DWORD *)v14 + 12))(
             *(_DWORD *)(*(_DWORD *)v14 + 12),
             v14,
             0,
             v13,
             &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
             a3);
      if ( v8 >= 0 )
        LOBYTE(a2->lpVtbl) = 1;
    }
    ((void (__thiscall *)(int (__thiscall *)(_DWORD, _DWORD, GUID *, void **), int (__thiscall ***)(_DWORD, _DWORD, GUID *, void **), unsigned int, int *, _DWORD, _DWORD, _DWORD))(*a1)[6])(
      (*a1)[6],
      a1,
      v12,
      &v13,
      0,
      0,
      0);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v14);
  }
  return v8;
}
