/*
 * XREFs of ?_HasSharedItemsInPublishedMessage@CDiscretionaryShareHelper@@AAE_NPAUIUsersFilesDescription@@@Z @ 0x69B6A8C5
 * Callers:
 *     ?HasSharedItemsForCurrentUser@CDiscretionaryShareHelper@@QAE_NPAUIUnknown@@@Z @ 0x69B69823 (-HasSharedItemsForCurrentUser@CDiscretionaryShareHelper@@QAE_NPAUIUnknown@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_HasSharedItemsInPublishedItem@CDiscretionaryShareHelper@@AAE_NPAUIPublishedItemDescription@@@Z @ 0x69B6A7F7 (-_HasSharedItemsInPublishedItem@CDiscretionaryShareHelper@@AAE_NPAUIPublishedItemDescription@@@Z.c)
 */

char __thiscall CDiscretionaryShareHelper::_HasSharedItemsInPublishedMessage(
        HDPA *this,
        struct IUsersFilesDescription *a2)
{
  bool HasSharedItemsInPublishedItem; // bl
  unsigned int v3; // ecx
  int v6; // [esp+10h] [ebp-14h]
  struct IPublishedItemDescription *v7; // [esp+14h] [ebp-10h] BYREF
  unsigned int v8; // [esp+18h] [ebp-Ch] BYREF
  unsigned int v9; // [esp+1Ch] [ebp-8h] BYREF

  v6 = 0;
  HasSharedItemsInPublishedItem = 0;
  if ( (*(int (__thiscall **)(_DWORD, struct IUsersFilesDescription *, unsigned int *))(*(_DWORD *)a2 + 36))(
         *(_DWORD *)(*(_DWORD *)a2 + 36),
         a2,
         &v9) >= 0 )
  {
    if ( v9 )
    {
      return 1;
    }
    else
    {
      HasSharedItemsInPublishedItem = 0;
      if ( (*(int (__thiscall **)(_DWORD, struct IUsersFilesDescription *, unsigned int *))(*(_DWORD *)a2 + 52))(
             *(_DWORD *)(*(_DWORD *)a2 + 52),
             a2,
             &v8) >= 0 )
      {
        v3 = 0;
        do
        {
          if ( v3 >= v8 )
            break;
          if ( (*(int (__thiscall **)(_DWORD, struct IUsersFilesDescription *, unsigned int, GUID *, struct IPublishedItemDescription **))(*(_DWORD *)a2 + 56))(
                 *(_DWORD *)(*(_DWORD *)a2 + 56),
                 a2,
                 v3,
                 &_GUID_c31d5a4b_88a3_4308_8f8d_e30a64ea46ce,
                 &v7) >= 0 )
          {
            HasSharedItemsInPublishedItem = CDiscretionaryShareHelper::_HasSharedItemsInPublishedItem(this, (int)a2, v7);
            (*(void (__thiscall **)(_DWORD, struct IPublishedItemDescription *))(*(_DWORD *)v7 + 8))(
              *(_DWORD *)(*(_DWORD *)v7 + 8),
              v7);
          }
          v3 = ++v6;
        }
        while ( !HasSharedItemsInPublishedItem );
      }
    }
  }
  return HasSharedItemsInPublishedItem;
}
