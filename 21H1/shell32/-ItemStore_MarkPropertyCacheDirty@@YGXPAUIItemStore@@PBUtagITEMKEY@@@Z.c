/*
 * XREFs of ?ItemStore_MarkPropertyCacheDirty@@YGXPAUIItemStore@@PBUtagITEMKEY@@@Z @ 0x69B972BC
 * Callers:
 *     ?ItemStore_TransferUpdateItem@@YGJPAUIItemStore@@PBUtagITEMKEY@@PAUIItemStoreOwner@@1@Z @ 0x69B97445 (-ItemStore_TransferUpdateItem@@YGJPAUIItemStore@@PBUtagITEMKEY@@PAUIItemStoreOwner@@1@Z.c)
 *     ?_MergeEnumToView@CEnumTask@@AAEJHPAUIShellFolder2@@PAUIItemStore@@PAV?$CDSA@UtagITEMKEY@@@@12@Z @ 0x69C2BB0B (-_MergeEnumToView@CEnumTask@@AAEJHPAUIShellFolder2@@PAUIItemStore@@PAV-$CDSA@UtagITEMKEY@@@@12@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __fastcall ItemStore_MarkPropertyCacheDirty(int a1, int a2)
{
  unsigned int i; // edi
  void *v3; // [esp+8h] [ebp-20h] BYREF
  unsigned int v4[5]; // [esp+Ch] [ebp-1Ch] BYREF
  unsigned int v5; // [esp+20h] [ebp-8h] BYREF

  if ( (*(int (__thiscall **)(_DWORD, int, _DWORD, int, _DWORD, _DWORD, _DWORD, GUID *, void **))(*(_DWORD *)a1 + 40))(
         *(_DWORD *)(*(_DWORD *)a1 + 40),
         a1,
         0,
         a2,
         0,
         0,
         0,
         &_GUID_3017056d_9a91_4e90_937d_746c72abbf4f,
         &v3) >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v3 + 12))(
           *(_DWORD *)(*(_DWORD *)v3 + 12),
           v3,
           &v5) >= 0 )
    {
      for ( i = 0; i < v5; ++i )
      {
        if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int, unsigned int *))(*(_DWORD *)v3 + 16))(
               *(_DWORD *)(*(_DWORD *)v3 + 16),
               v3,
               i,
               v4) >= 0 )
          (*(void (__thiscall **)(_DWORD, void *, unsigned int *, _DWORD, int))(*(_DWORD *)v3 + 44))(
            *(_DWORD *)(*(_DWORD *)v3 + 44),
            v3,
            v4,
            0,
            2);
      }
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
}
