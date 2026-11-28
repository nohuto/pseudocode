/*
 * XREFs of ?_GetEnumProperties@@YGJPAUIViewStateInfo@@PAUIItemFilter@@PAPAUIPropertyKeyStore@@@Z @ 0x69C2B0C1
 * Callers:
 *     ?_GetEnumBindCtx@@YGJPAUIViewStateInfo@@PAUIItemFilter@@IPAPAUIBindCtx@@@Z @ 0x69C2B029 (-_GetEnumBindCtx@@YGJPAUIViewStateInfo@@PAUIItemFilter@@IPAPAUIBindCtx@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 *     ?EnsureKeyInStore@@YGJPAUIPropertyKeyStore@@ABU_tagpropertykey@@@Z @ 0x69C2863B (-EnsureKeyInStore@@YGJPAUIPropertyKeyStore@@ABU_tagpropertykey@@@Z.c)
 *     ?GetKeysFromItemFilter@@YGJPAUIItemFilter@@PAUIPropertyKeyStore@@@Z @ 0x69C289E8 (-GetKeysFromItemFilter@@YGJPAUIItemFilter@@PAUIPropertyKeyStore@@@Z.c)
 */

int __userpurge _GetEnumProperties@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        struct IViewStateInfo *a3,
        struct IItemFilter *a4,
        struct IPropertyKeyStore **a5)
{
  int v5; // ebx
  int KeysFromItemFilter; // edi
  unsigned int v7; // ebx
  size_t v9; // [esp+28h] [ebp-4Ch]
  void *v12; // [esp+44h] [ebp-30h] BYREF
  void *v13; // [esp+48h] [ebp-2Ch] BYREF
  unsigned int v14; // [esp+4Ch] [ebp-28h] BYREF
  _BYTE Buf1[16]; // [esp+50h] [ebp-24h] BYREF
  int v16; // [esp+60h] [ebp-14h]

  v5 = a2;
  *(_DWORD *)a3 = 0;
  KeysFromItemFilter = PSCreatePropertyKeyStore(0, 0, &_GUID_75bd59aa_f23b_4963_aba4_0b355752a91b, &v12);
  if ( KeysFromItemFilter >= 0 )
  {
    KeysFromItemFilter = (*(int (__thiscall **)(_DWORD, int, int, GUID *, void **))(*(_DWORD *)v5 + 16))(
                           *(_DWORD *)(*(_DWORD *)v5 + 16),
                           v5,
                           1,
                           &_GUID_7c063b2e_1d24_40b4_ac0b_d349a6dbf779,
                           &v13);
    if ( KeysFromItemFilter >= 0 )
    {
      KeysFromItemFilter = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v13 + 12))(
                             *(_DWORD *)(*(_DWORD *)v13 + 12),
                             v13,
                             &v14);
      if ( KeysFromItemFilter >= 0 )
      {
        v7 = 0;
        do
        {
          if ( v7 >= v14 )
            break;
          KeysFromItemFilter = (*(int (__thiscall **)(_DWORD, void *, _DWORD, _BYTE *))(*(_DWORD *)v13 + 16))(
                                 *(_DWORD *)(*(_DWORD *)v13 + 16),
                                 v13,
                                 0,
                                 Buf1);
          if ( KeysFromItemFilter >= 0 )
            KeysFromItemFilter = (*(int (__thiscall **)(_DWORD, void *, _BYTE *))(*(_DWORD *)v12 + 20))(
                                   *(_DWORD *)(*(_DWORD *)v12 + 20),
                                   v12,
                                   Buf1);
          ++v7;
        }
        while ( KeysFromItemFilter >= 0 );
        v5 = a2;
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
      if ( KeysFromItemFilter >= 0 )
      {
        KeysFromItemFilter = (*(int (__thiscall **)(_DWORD, int, _BYTE *))(*(_DWORD *)v5 + 12))(
                               *(_DWORD *)(*(_DWORD *)v5 + 12),
                               v5,
                               Buf1);
        if ( KeysFromItemFilter >= 0 )
        {
          if ( v16 || (LODWORD(v9) = 16, memcmp(Buf1, &PKEY_Null, v9)) )
            KeysFromItemFilter = EnsureKeyInStore((int)v12, (int)Buf1);
          if ( KeysFromItemFilter >= 0 )
          {
            KeysFromItemFilter = GetKeysFromItemFilter(a1, (int)v12);
            if ( KeysFromItemFilter >= 0 )
              KeysFromItemFilter = (**(int (__thiscall ***)(_DWORD, void *, GUID *, struct IViewStateInfo *))v12)(
                                     **(_DWORD **)v12,
                                     v12,
                                     &_GUID_75bd59aa_f23b_4963_aba4_0b355752a91b,
                                     a3);
          }
        }
      }
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
  }
  return KeysFromItemFilter;
}
