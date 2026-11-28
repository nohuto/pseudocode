/*
 * XREFs of ?_GetHomeGroupSharingStatus@CPublishedItemsFolder@@AAEKPAUIShellItem@@@Z @ 0x69B4BA7B
 * Callers:
 *     ?v_BindToObject@CPublishedItemsFolder@@EAEJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69B4C660 (-v_BindToObject@CPublishedItemsFolder@@EAEJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX.c)
 *     ?v_GetDetailsEx@CPublishedItemsFolder@@EAEJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z @ 0x69B4CC20 (-v_GetDetailsEx@CPublishedItemsFolder@@EAEJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetConnectedSid@@YGJPAPAG@Z @ 0x69B4905F (-GetConnectedSid@@YGJPAPAG@Z.c)
 *     ?GetUserFilesDescription@CPublishedItemsFolder@@QAEJABU_GUID@@PAPAX@Z @ 0x69B49FF8 (-GetUserFilesDescription@CPublishedItemsFolder@@QAEJABU_GUID@@PAPAX@Z.c)
 *     ?IsPublishedAlready@@YGJPAUIUsersFilesDescription@@W4PUBLISHEDITEMTYPE@@PAUIShellItem@@PAPAUIPublishedItemDescription@@@Z @ 0x69B8BE50 (-IsPublishedAlready@@YGJPAUIUsersFilesDescription@@W4PUBLISHEDITEMTYPE@@PAUIShellItem@@PAPAUIPub.c)
 *     _SHGetUserSidStringFallbackForImpersonation@8 @ 0x69CEBF22 (_SHGetUserSidStringFallbackForImpersonation@8.c)
 */

int __thiscall CPublishedItemsFolder::_GetHomeGroupSharingStatus(CPublishedItemsFolder *this, struct IShellItem *a2)
{
  int v3; // ebx
  const struct _GUID *v4; // ecx
  unsigned int v5; // edi
  unsigned int v6; // eax
  LPCWCH lpString1; // [esp+10h] [ebp-1Ch] BYREF
  LPCWCH v9; // [esp+14h] [ebp-18h]
  void *v10; // [esp+18h] [ebp-14h] BYREF
  void *v11; // [esp+1Ch] [ebp-10h] BYREF
  LPCWCH lpString2; // [esp+20h] [ebp-Ch] BYREF
  unsigned int v13; // [esp+24h] [ebp-8h] BYREF

  v3 = 1;
  if ( GetConnectedSid(&lpString1) >= 0 )
  {
    if ( SHGetUserSidStringFallbackForImpersonation() >= 0 )
    {
      if ( CPublishedItemsFolder::GetUserFilesDescription(this, v4, &v10) >= 0 )
      {
        v5 = 0;
        if ( IsPublishedAlready(v10, 0, a2, 0) && !IsPublishedAlready(v10, 2, a2, &v11) )
        {
          if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v11 + 28))(
                 *(_DWORD *)(*(_DWORD *)v11 + 28),
                 v11,
                 &v13) >= 0 )
          {
            v6 = v13;
            if ( v13 )
            {
              v3 = 0;
              while ( v5 < v6 )
              {
                if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int, LPCWCH *))(*(_DWORD *)v11 + 32))(
                       *(_DWORD *)(*(_DWORD *)v11 + 32),
                       v11,
                       v5,
                       &lpString2) >= 0 )
                {
                  if ( CompareStringOrdinal(lpString1, -1, lpString2, -1, 1) != 2
                    && CompareStringOrdinal(v9, -1, lpString2, -1, 1) != 2 )
                  {
                    v3 = 1;
                  }
                  CoTaskMemFree((LPVOID)lpString2);
                }
                ++v5;
                if ( v3 )
                  break;
                v6 = v13;
              }
            }
          }
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
      }
      CoTaskMemFree((LPVOID)v9);
    }
    LocalFree((HLOCAL)lpString1);
  }
  return v3;
}
