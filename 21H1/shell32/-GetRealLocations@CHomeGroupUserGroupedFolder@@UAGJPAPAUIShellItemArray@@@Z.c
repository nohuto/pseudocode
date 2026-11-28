/*
 * XREFs of ?GetRealLocations@CHomeGroupUserGroupedFolder@@UAGJPAPAUIShellItemArray@@@Z @ 0x69C47640
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_ConvertIDListType@CHomeGroupUserGroupedFolder@@AAEJW4FOLDER_ENUM_MODE@@ABU_GUID@@PAPAX@Z @ 0x69C48B99 (-_ConvertIDListType@CHomeGroupUserGroupedFolder@@AAEJW4FOLDER_ENUM_MODE@@ABU_GUID@@PAPAX@Z.c)
 */

int __userpurge CHomeGroupUserGroupedFolder::GetRealLocations@<eax>(
        int a1@<esi>,
        struct _GUID *this,
        struct IShellItemArray **a3)
{
  int v3; // edi
  void *v5; // [esp+8h] [ebp-18h] BYREF
  void *v6; // [esp+Ch] [ebp-14h] BYREF
  void *v7; // [esp+10h] [ebp-10h] BYREF
  void *v8; // [esp+14h] [ebp-Ch] BYREF
  _BYTE v9[4]; // [esp+18h] [ebp-8h] BYREF

  *a3 = 0;
  if ( *(_DWORD *)this[1].Data4 == 1 )
    return -2147467259;
  v3 = CHomeGroupUserGroupedFolder::_ConvertIDListType(
         (CHomeGroupUserGroupedFolder *)&this[-3],
         FEM_NAVIGATION,
         this,
         &v7);
  if ( v3 >= 0 )
  {
    v3 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, GUID *, void **, int))(*(_DWORD *)v7 + 12))(
           *(_DWORD *)(*(_DWORD *)v7 + 12),
           v7,
           0,
           &BHID_EnumItems,
           &_GUID_70629033_e363_4a28_a567_0db78006e6d7,
           &v5,
           a1);
    if ( v3 >= 0 )
    {
      v3 = CShellItemArrayAsCollection_CreateInstance(0, &_GUID_5632b1a4_e38a_400a_928a_d4cd63230295, &v8);
      if ( v3 >= 0 )
      {
        v3 = (*(int (__thiscall **)(_DWORD, void *, void *))(*(_DWORD *)v8 + 20))(
               *(_DWORD *)(*(_DWORD *)v8 + 20),
               v8,
               v7);
        if ( v3 >= 0 )
        {
          while ( !(*(int (__thiscall **)(_DWORD, void *, int, void **, _BYTE *))(*(_DWORD *)v5 + 12))(
                     *(_DWORD *)(*(_DWORD *)v5 + 12),
                     v5,
                     1,
                     &v6,
                     v9) )
          {
            (*(void (__thiscall **)(_DWORD, void *, void *))(*(_DWORD *)v8 + 20))(
              *(_DWORD *)(*(_DWORD *)v8 + 20),
              v8,
              v6);
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
          }
          v3 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, struct IShellItemArray **))v8)(
                 **(_DWORD **)v8,
                 v8,
                 &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                 a3);
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  }
  return v3;
}
