/*
 * XREFs of ?_AddUserLibrariesToObjectCollection@@YG_NPAUIObjectCollection@@@Z @ 0x69CECE14
 * Callers:
 *     ?_CreateUserFoldersObjectCollection@@YGJABU_GUID@@PAPAX@Z @ 0x69CECF8D (-_CreateUserFoldersObjectCollection@@YGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _WPP_SF_d@20 @ 0x69A35548 (_WPP_SF_d@20.c)
 */

char __usercall _AddUserLibrariesToObjectCollection@<al>(int a1@<ecx>, int a2@<esi>)
{
  char v2; // bl
  HRESULT v4; // eax
  int v5; // eax
  int v6; // eax
  int v7; // eax
  _BYTE v9[4]; // [esp+8h] [ebp-10h] BYREF
  void *ppv; // [esp+Ch] [ebp-Ch] BYREF
  void *v11; // [esp+10h] [ebp-8h] BYREF
  void *v12; // [esp+14h] [ebp-4h] BYREF

  v2 = 0;
  v4 = SHGetKnownFolderItem(
         &FOLDERID_UsersLibraries,
         KF_FLAG_DEFAULT,
         0,
         &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         &ppv);
  if ( v4 < 0 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      WPP_SF_d(
        20,
        (int)WPP_b00b9c01e7a331320140f452e0741716_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 4),
        *((_DWORD *)WPP_GLOBAL_Control + 5),
        v4);
  }
  else
  {
    v5 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, GUID *, void **, int))(*(_DWORD *)ppv + 12))(
           *(_DWORD *)(*(_DWORD *)ppv + 12),
           ppv,
           0,
           &BHID_EnumItems,
           &_GUID_70629033_e363_4a28_a567_0db78006e6d7,
           &v11,
           a2);
    if ( v5 < 0 )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
        WPP_SF_d(
          19,
          (int)WPP_b00b9c01e7a331320140f452e0741716_Traceguids,
          *((_DWORD *)WPP_GLOBAL_Control + 4),
          *((_DWORD *)WPP_GLOBAL_Control + 5),
          v5);
    }
    else
    {
      while ( 1 )
      {
        v6 = (*(int (__thiscall **)(_DWORD, void *, int, void **, _BYTE *))(*(_DWORD *)v11 + 12))(
               *(_DWORD *)(*(_DWORD *)v11 + 12),
               v11,
               1,
               &v12,
               v9);
        if ( v6 )
          break;
        v7 = (*(int (__thiscall **)(_DWORD, int, void *))(*(_DWORD *)a1 + 20))(*(_DWORD *)(*(_DWORD *)a1 + 20), a1, v12);
        if ( v7 < 0 )
        {
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
            WPP_SF_d(
              17,
              (int)WPP_b00b9c01e7a331320140f452e0741716_Traceguids,
              *((_DWORD *)WPP_GLOBAL_Control + 4),
              *((_DWORD *)WPP_GLOBAL_Control + 5),
              v7);
        }
        else
        {
          v2 = 1;
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
      }
      if ( v6 < 0
        && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      {
        WPP_SF_d(
          18,
          (int)WPP_b00b9c01e7a331320140f452e0741716_Traceguids,
          *((_DWORD *)WPP_GLOBAL_Control + 4),
          *((_DWORD *)WPP_GLOBAL_Control + 5),
          v6);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v2;
}
