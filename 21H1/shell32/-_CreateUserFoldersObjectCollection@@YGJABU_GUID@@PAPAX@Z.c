/*
 * XREFs of ?_CreateUserFoldersObjectCollection@@YGJABU_GUID@@PAPAX@Z @ 0x69CECF8D
 * Callers:
 *     ?PublishUsersFoldersToSelf@@YGX_N@Z @ 0x69CECD27 (-PublishUsersFoldersToSelf@@YGX_N@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _WPP_SF_d@20 @ 0x69A35548 (_WPP_SF_d@20.c)
 *     _WPP_SF__guid_d@24 @ 0x69B917B1 (_WPP_SF__guid_d@24.c)
 *     ?_AddUserLibrariesToObjectCollection@@YG_NPAUIObjectCollection@@@Z @ 0x69CECE14 (-_AddUserLibrariesToObjectCollection@@YG_NPAUIObjectCollection@@@Z.c)
 */

HRESULT __usercall _CreateUserFoldersObjectCollection@<eax>(int a1@<edx>, void (__thiscall *a2)(_DWORD)@<esi>)
{
  HRESULT v2; // edi
  char v3; // bl
  unsigned int v4; // edi
  HRESULT v5; // eax
  int v6; // eax
  char v7; // al
  void *v9; // [esp-8h] [ebp-18h]
  void *v11; // [esp+8h] [ebp-8h] BYREF
  void *ppv; // [esp+Ch] [ebp-4h] BYREF

  v2 = SHCoCreateInstance(
         0,
         &_GUID_cdc82860_468d_4d4e_b7e7_c298ff23ab2c,
         0,
         &_GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
         &ppv);
  if ( v2 < 0 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      WPP_SF_d(
        23,
        (int)WPP_b00b9c01e7a331320140f452e0741716_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 4),
        *((_DWORD *)WPP_GLOBAL_Control + 5),
        v2);
  }
  else
  {
    v3 = 0;
    v4 = 0;
    v9 = a2;
    do
    {
      v5 = SHGetKnownFolderItem(
             *(const KNOWNFOLDERID *const *)((char *)&off_6982CE00 + v4),
             KF_FLAG_INIT,
             0,
             &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             &v11);
      if ( v5 < 0 )
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
          WPP_SF__guid_d(
            22,
            (int)WPP_b00b9c01e7a331320140f452e0741716_Traceguids,
            *((_DWORD *)WPP_GLOBAL_Control + 4),
            *((_DWORD *)WPP_GLOBAL_Control + 5),
            *(_DWORD *)((char *)&off_6982CE00 + v4),
            v5);
      }
      else
      {
        v6 = (*(int (__thiscall **)(_DWORD, void *, void *, void *))(*(_DWORD *)ppv + 20))(
               *(_DWORD *)(*(_DWORD *)ppv + 20),
               ppv,
               v11,
               v9);
        if ( v6 < 0 )
        {
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
            WPP_SF__guid_d(
              21,
              (int)WPP_b00b9c01e7a331320140f452e0741716_Traceguids,
              *((_DWORD *)WPP_GLOBAL_Control + 4),
              *((_DWORD *)WPP_GLOBAL_Control + 5),
              *(_DWORD *)((char *)&off_6982CE00 + v4),
              v6);
        }
        else
        {
          v3 = 1;
        }
        v9 = v11;
        a2 = *(void (__thiscall **)(_DWORD))(*(_DWORD *)v11 + 8);
        a2(a2);
      }
      v4 += 4;
    }
    while ( v4 < 8 );
    v7 = _AddUserLibrariesToObjectCollection((int)ppv, (int)a2);
    if ( v3 || v7 )
      v2 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, int))ppv)(
             **(_DWORD **)ppv,
             ppv,
             &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
             a1);
    else
      v2 = -2147467259;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v2;
}
