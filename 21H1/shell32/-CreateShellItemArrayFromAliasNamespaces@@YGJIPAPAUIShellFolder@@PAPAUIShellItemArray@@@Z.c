/*
 * XREFs of ?CreateShellItemArrayFromAliasNamespaces@@YGJIPAPAUIShellFolder@@PAPAUIShellItemArray@@@Z @ 0x69A5CD65
 * Callers:
 *     ?GetRealLocations@CMergedFolder@@UAGJPAPAUIShellItemArray@@@Z @ 0x69B63BA0 (-GetRealLocations@CMergedFolder@@UAGJPAPAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void *__userpurge CreateShellItemArrayFromAliasNamespaces@<eax>(
        int a1@<edx>,
        unsigned int a2@<ecx>,
        _DWORD *a3,
        struct IShellFolder **a4,
        struct IShellItemArray **a5)
{
  unsigned int v6; // ebx
  void *v7; // esi
  int (__thiscall ***v8)(_DWORD, _DWORD, GUID *, void **); // esi
  int (__thiscall *v9)(_DWORD, _DWORD, GUID *, void **); // edi
  void *v10; // esi
  int (__thiscall *v11)(_DWORD, void *, void **); // edi
  unsigned int i; // ebx
  void *v13; // esi
  int (__thiscall *v14)(_DWORD, void *, unsigned int, unsigned int *); // edi
  unsigned int v16; // [esp+0h] [ebp-44h]
  const char *v17; // [esp+4h] [ebp-40h]
  int v18; // [esp+8h] [ebp-3Ch]
  int v21; // [esp+1Ch] [ebp-28h]
  unsigned int v22; // [esp+20h] [ebp-24h] BYREF
  void *v23; // [esp+24h] [ebp-20h] BYREF
  unsigned int v24; // [esp+28h] [ebp-1Ch] BYREF
  void *v25; // [esp+2Ch] [ebp-18h] BYREF
  void *v26[4]; // [esp+30h] [ebp-14h] BYREF
  int v27; // [esp+40h] [ebp-4h]

  v6 = 0;
  v25 = 0;
  *a3 = 0;
  v27 = 0;
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v25);
  v7 = (void *)CShellItemArrayAsCollection_CreateInstance(0, &_GUID_5632b1a4_e38a_400a_928a_d4cd63230295, &v25);
  if ( (int)v7 < 0 )
    goto LABEL_14;
  v21 = 0;
  if ( a2 )
  {
    do
    {
      v23 = 0;
      LOBYTE(v27) = 1;
      v8 = *(int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))(a1 + 4 * v6);
      v9 = **v8;
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v23);
      if ( v9(v9, v8, &_GUID_fdbee76e_f12b_408e_93ab_9be8521000d9, &v23) >= 0 )
      {
        v26[0] = 0;
        LOBYTE(v27) = 2;
        v10 = v23;
        v11 = *(int (__thiscall **)(_DWORD, void *, void **))(*(_DWORD *)v23 + 12);
        Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v26);
        if ( v11(v11, v10, v26) >= 0 )
        {
          v22 = 0;
          if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v26[0] + 28))(
                 *(_DWORD *)(*(_DWORD *)v26[0] + 28),
                 v26[0],
                 &v22) >= 0 )
          {
            for ( i = 0; i < v22; ++i )
            {
              v24 = 0;
              LOBYTE(v27) = 3;
              v13 = v26[0];
              v14 = *(int (__thiscall **)(_DWORD, void *, unsigned int, unsigned int *))(*(_DWORD *)v26[0] + 32);
              Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v24);
              if ( v14(v14, v13, i, &v24) >= 0 )
                (*(void (__thiscall **)(_DWORD, void *, unsigned int))(*(_DWORD *)v25 + 20))(
                  *(_DWORD *)(*(_DWORD *)v25 + 20),
                  v25,
                  v24);
              Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v24);
            }
            v6 = v21;
          }
        }
        Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v26);
      }
      LOBYTE(v27) = 0;
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v23);
      v21 = ++v6;
    }
    while ( v6 < a2 );
  }
  v7 = (void *)(**(int (__thiscall ***)(_DWORD, void *, GUID *, _DWORD *))v25)(
                 **(_DWORD **)v25,
                 v25,
                 &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                 a3);
  if ( (int)v7 >= 0 )
    v7 = 0;
  else
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\util.cpp",
      v7,
      v16,
      v17,
      v18);
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v25);
  return v7;
}
