/*
 * XREFs of ?_HasSharedItemsInPublishedItem@CDiscretionaryShareHelper@@AAE_NPAUIPublishedItemDescription@@@Z @ 0x69B6A7F7
 * Callers:
 *     ?HasSharedItemsForCurrentUser@CDiscretionaryShareHelper@@QAE_NPAUIUnknown@@@Z @ 0x69B69823 (-HasSharedItemsForCurrentUser@CDiscretionaryShareHelper@@QAE_NPAUIUnknown@@@Z.c)
 *     ?_HasSharedItemsInPublishedMessage@CDiscretionaryShareHelper@@AAE_NPAUIUsersFilesDescription@@@Z @ 0x69B6A8C5 (-_HasSharedItemsInPublishedMessage@CDiscretionaryShareHelper@@AAE_NPAUIUsersFilesDescription@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

bool __userpurge CDiscretionaryShareHelper::_HasSharedItemsInPublishedItem@<al>(
        HDPA *this@<ecx>,
        int a2@<edi>,
        struct IPublishedItemDescription *a3)
{
  bool v3; // bl
  unsigned int v4; // edi
  HDPA *v5; // ecx
  int v6; // eax
  int v7; // esi
  int v8; // edi
  const WCHAR *Ptr; // eax
  int v10; // eax
  INT_PTR v12; // [esp-8h] [ebp-2Ch]
  unsigned int v13; // [esp+Ch] [ebp-18h]
  LPCWCH lpString1; // [esp+18h] [ebp-Ch] BYREF
  unsigned int v16; // [esp+1Ch] [ebp-8h] BYREF

  v3 = 0;
  if ( (*(int (__thiscall **)(_DWORD, struct IPublishedItemDescription *, unsigned int *))(*(_DWORD *)a3 + 28))(
         *(_DWORD *)(*(_DWORD *)a3 + 28),
         a3,
         &v16) >= 0 )
  {
    HIDWORD(v12) = a2;
    v4 = 0;
    v13 = 0;
    do
    {
      if ( v4 >= v16 )
        break;
      if ( (*(int (__thiscall **)(_DWORD, struct IPublishedItemDescription *, unsigned int, LPCWCH *))(*(_DWORD *)a3 + 32))(
             *(_DWORD *)(*(_DWORD *)a3 + 32),
             a3,
             v4,
             &lpString1) >= 0 )
      {
        v5 = this;
        if ( *this )
          v6 = *(_DWORD *)*this;
        else
          v6 = 0;
        v7 = 0;
        v8 = v6;
        do
        {
          if ( v7 >= v8 )
            break;
          LODWORD(v12) = v7;
          Ptr = (const WCHAR *)g_pfn_DPA_GetPtr(*v5, v12);
          v10 = CompareStringOrdinal(lpString1, -1, Ptr, -1, 1);
          v5 = this;
          v3 = v10 == 2;
          ++v7;
        }
        while ( v10 != 2 );
        v4 = v13;
        CoTaskMemFree((LPVOID)lpString1);
      }
      v13 = ++v4;
    }
    while ( !v3 );
  }
  return v3;
}
