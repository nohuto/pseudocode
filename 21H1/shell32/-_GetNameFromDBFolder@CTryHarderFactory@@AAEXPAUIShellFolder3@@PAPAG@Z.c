/*
 * XREFs of ?_GetNameFromDBFolder@CTryHarderFactory@@AAEXPAUIShellFolder3@@PAPAG@Z @ 0x69A8C989
 * Callers:
 *     ?_GetLocationName@CTryHarderFactory@@AAEXPAPAG@Z @ 0x69A8C919 (-_GetLocationName@CTryHarderFactory@@AAEXPAPAG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IUnknown_QueryObject@@YGJPAUIUnknown@@ABU_GUID@@1PAPAX@Z @ 0x699280A1 (-IUnknown_QueryObject@@YGJPAUIUnknown@@ABU_GUID@@1PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __userpurge CTryHarderFactory::_GetNameFromDBFolder(int a1@<esi>, struct IShellFolder3 *a2, unsigned __int16 **a3)
{
  const struct _GUID *v4; // [esp+0h] [ebp-24h]
  void **v5; // [esp+4h] [ebp-20h]
  struct _GUID v6; // [esp+8h] [ebp-1Ch] BYREF
  void *v7; // [esp+18h] [ebp-Ch] BYREF
  unsigned int v8; // [esp+1Ch] [ebp-8h] BYREF

  *a3 = 0;
  if ( IUnknown_QueryObject(
         &_GUID_c3be0d61_c82a_4abe_bf10_330f84a45c82,
         a2,
         (struct IUnknown *)&_GUID_607c87f7_0696_4558_a368_de5e59cfe456,
         &v6,
         v4,
         v5) >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, unsigned int, _DWORD, GUID *, unsigned __int16 *, int))(*(_DWORD *)v6.Data1 + 84))(
           *(_DWORD *)(*(_DWORD *)v6.Data1 + 84),
           v6.Data1,
           0,
           &_GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
           &v6.Data2,
           a1) >= 0 )
    {
      if ( (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, GUID *, void **))(**(_DWORD **)&v6.Data2 + 32))(
             *(_DWORD *)(**(_DWORD **)&v6.Data2 + 32),
             *(_DWORD *)&v6.Data2,
             0,
             &_GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
             &v7) >= 0 )
      {
        (*(void (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v7 + 12))(
          *(_DWORD *)(*(_DWORD *)v7 + 12),
          v7,
          &v8);
        if ( v8 == 1
          && (*(int (__thiscall **)(_DWORD, void *, _DWORD, GUID *, unsigned __int8 *))(*(_DWORD *)v7 + 16))(
               *(_DWORD *)(*(_DWORD *)v7 + 16),
               v7,
               0,
               &_GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
               v6.Data4) >= 0 )
        {
          if ( (*(int (__thiscall **)(_DWORD, _DWORD, GUID *, unsigned __int8 *))(**(_DWORD **)v6.Data4 + 60))(
                 *(_DWORD *)(**(_DWORD **)v6.Data4 + 60),
                 *(_DWORD *)v6.Data4,
                 &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                 &v6.Data4[4]) >= 0 )
          {
            (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD, unsigned __int16 **))(**(_DWORD **)&v6.Data4[4] + 20))(
              *(_DWORD *)(**(_DWORD **)&v6.Data4[4] + 20),
              *(_DWORD *)&v6.Data4[4],
              0,
              a3);
            (*(void (__thiscall **)(_DWORD, _DWORD))(**(_DWORD **)&v6.Data4[4] + 8))(
              *(_DWORD *)(**(_DWORD **)&v6.Data4[4] + 8),
              *(_DWORD *)&v6.Data4[4]);
          }
          (*(void (__thiscall **)(_DWORD, _DWORD))(**(_DWORD **)v6.Data4 + 8))(
            *(_DWORD *)(**(_DWORD **)v6.Data4 + 8),
            *(_DWORD *)v6.Data4);
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
      }
      (*(void (__thiscall **)(_DWORD, _DWORD))(**(_DWORD **)&v6.Data2 + 8))(
        *(_DWORD *)(**(_DWORD **)&v6.Data2 + 8),
        *(_DWORD *)&v6.Data2);
    }
    (*(void (__thiscall **)(_DWORD, unsigned int))(*(_DWORD *)v6.Data1 + 8))(
      *(_DWORD *)(*(_DWORD *)v6.Data1 + 8),
      v6.Data1);
  }
}
