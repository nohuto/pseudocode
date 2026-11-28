/*
 * XREFs of ?ItemStore_TransferUpdateItem@@YGJPAUIItemStore@@PBUtagITEMKEY@@PAUIItemStoreOwner@@1@Z @ 0x69B97445
 * Callers:
 *     ?_UpdateObject@CEnumTask@@AAEJHPAUIItemStore@@PBUtagITEMKEY@@1@Z @ 0x69C2C3A4 (-_UpdateObject@CEnumTask@@AAEJHPAUIItemStore@@PBUtagITEMKEY@@1@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ItemStore_MarkPropertyCacheDirty@@YGXPAUIItemStore@@PBUtagITEMKEY@@@Z @ 0x69B972BC (-ItemStore_MarkPropertyCacheDirty@@YGXPAUIItemStore@@PBUtagITEMKEY@@@Z.c)
 */

int __userpurge ItemStore_TransferUpdateItem@<eax>(
        unsigned int a1@<edx>,
        int *a2@<ecx>,
        struct IItemStore *a3,
        const struct tagITEMKEY *a4,
        struct IItemStoreOwner *a5,
        const struct tagITEMKEY *a6)
{
  int v6; // eax
  int (__thiscall *v7)(_DWORD, int *, unsigned int, void **); // ecx
  int v8; // edi
  int v9; // ecx
  unsigned int v10; // edi
  int v13; // [esp+10h] [ebp-48h]
  void *v14; // [esp+18h] [ebp-40h] BYREF
  void *v15; // [esp+1Ch] [ebp-3Ch] BYREF
  void *v16; // [esp+20h] [ebp-38h] BYREF
  unsigned int v17[5]; // [esp+24h] [ebp-34h] BYREF
  PROPVARIANT pvar; // [esp+38h] [ebp-20h] BYREF
  int v19; // [esp+48h] [ebp-10h] BYREF
  int v20; // [esp+4Ch] [ebp-Ch] BYREF
  unsigned int v21; // [esp+50h] [ebp-8h] BYREF

  v6 = *a2;
  v15 = a2;
  v7 = *(int (__thiscall **)(_DWORD, int *, unsigned int, void **))(v6 + 16);
  v21 = a1;
  v8 = v7(v7, a2, a1, &v14);
  if ( v8 >= 0 )
  {
    v8 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, int *))(*(_DWORD *)v15 + 20))(
           *(_DWORD *)(*(_DWORD *)v15 + 20),
           v15,
           v21,
           &v20);
    if ( v8 >= 0 )
    {
      v8 = (*(int (__thiscall **)(_DWORD, struct IItemStore *, const struct tagITEMKEY *, int *))(*(_DWORD *)a3 + 20))(
             *(_DWORD *)(*(_DWORD *)a3 + 20),
             a3,
             a4,
             &v19);
      if ( v8 >= 0 )
      {
        v9 = v20;
        if ( (((unsigned __int8)v19 ^ (unsigned __int8)v20) & 2) != 0 )
          v9 = v20 | 2;
        v8 = (*(int (__thiscall **)(_DWORD, struct IItemStore *, const struct tagITEMKEY *, void *, int, int))(*(_DWORD *)a3 + 76))(
               *(_DWORD *)(*(_DWORD *)a3 + 76),
               a3,
               a4,
               v14,
               v9,
               v20);
        v13 = v8;
        if ( v8 >= 0 )
        {
          ItemStore_MarkPropertyCacheDirty((int)a3, (int)a4);
          v10 = 0;
          if ( (*(int (__thiscall **)(_DWORD, void *, _DWORD, unsigned int, _DWORD, _DWORD, _DWORD, GUID *, void **))(*(_DWORD *)v15 + 40))(
                 *(_DWORD *)(*(_DWORD *)v15 + 40),
                 v15,
                 0,
                 v21,
                 0,
                 0,
                 0,
                 &_GUID_3017056d_9a91_4e90_937d_746c72abbf4f,
                 &v16) >= 0 )
          {
            if ( (*(int (__thiscall **)(_DWORD, struct IItemStore *, _DWORD, const struct tagITEMKEY *, _DWORD, _DWORD, _DWORD, GUID *, void **))(*(_DWORD *)a3 + 40))(
                   *(_DWORD *)(*(_DWORD *)a3 + 40),
                   a3,
                   0,
                   a4,
                   0,
                   0,
                   0,
                   &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                   &v15) < 0 )
            {
              (*(void (__thiscall **)(_DWORD, struct IItemStore *, _DWORD, const struct tagITEMKEY *, void *))(*(_DWORD *)a3 + 80))(
                *(_DWORD *)(*(_DWORD *)a3 + 80),
                a3,
                0,
                a4,
                v16);
            }
            else
            {
              if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v16 + 12))(
                     *(_DWORD *)(*(_DWORD *)v16 + 12),
                     v16,
                     &v21) >= 0
                && v21 )
              {
                do
                {
                  if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int, unsigned int *))(*(_DWORD *)v16 + 16))(
                         *(_DWORD *)(*(_DWORD *)v16 + 16),
                         v16,
                         v10,
                         v17) >= 0
                    && (*(int (__thiscall **)(_DWORD, void *, unsigned int *, PROPVARIANT *))(*(_DWORD *)v16 + 20))(
                         *(_DWORD *)(*(_DWORD *)v16 + 20),
                         v16,
                         v17,
                         &pvar) >= 0 )
                  {
                    (*(void (__thiscall **)(_DWORD, void *, unsigned int *, PROPVARIANT *))(*(_DWORD *)v15 + 24))(
                      *(_DWORD *)(*(_DWORD *)v15 + 24),
                      v15,
                      v17,
                      &pvar);
                    PropVariantClear(&pvar);
                  }
                  ++v10;
                }
                while ( v10 < v21 );
              }
              (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v15 + 8))(*(_DWORD *)(*(_DWORD *)v15 + 8), v15);
            }
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v16 + 8))(*(_DWORD *)(*(_DWORD *)v16 + 8), v16);
          }
          v8 = v13;
        }
      }
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v14 + 8))(*(_DWORD *)(*(_DWORD *)v14 + 8), v14);
  }
  return v8;
}
