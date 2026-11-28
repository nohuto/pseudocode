/*
 * XREFs of ?FireNotificationsForComputer@@YGJPAUIShellFolder@@PBGJ_N@Z @ 0x69B89EC4
 * Callers:
 *     ?s_PubSvcListenerCallback@CFDFolderNotifySource@@CGXPAXE@Z @ 0x69B91170 (-s_PubSvcListenerCallback@CFDFolderNotifySource@@CGXPAXE@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ConvertIDListEnumMode@@YGJW4FOLDER_ENUM_MODE@@PBU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z @ 0x69AAF1E2 (-ConvertIDListEnumMode@@YGJW4FOLDER_ENUM_MODE@@PBU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z.c)
 *     ?GetIDListAndUserFromPayload@@YGJPAUIShellFolder@@PBG11W4TRIBIT@@PAPAU_ITEMIDLIST_ABSOLUTE@@PAPAG@Z @ 0x69B8A3F7 (-GetIDListAndUserFromPayload@@YGJPAUIShellFolder@@PBG11W4TRIBIT@@PAPAU_ITEMIDLIST_ABSOLUTE@@PAPA.c)
 *     ?TraceIDList@@YGXPBGPAU_ITEMIDLIST_ABSOLUTE@@PAG@Z @ 0x69B8D636 (-TraceIDList@@YGXPBGPAU_ITEMIDLIST_ABSOLUTE@@PAG@Z.c)
 *     _WPP_SF_DSS@28 @ 0x69B91552 (_WPP_SF_DSS@28_ea_69B91552.c)
 */

HRESULT __userpurge FireNotificationsForComputer@<eax>(
        void *a1@<edx>,
        int a2@<ecx>,
        int a3@<esi>,
        struct IShellFolder *wEventId,
        const unsigned __int16 *a5,
        int a6,
        bool a7)
{
  const wchar_t *v8; // ecx
  HRESULT v9; // edi
  unsigned int v10; // ebx
  LPVOID v11; // edi
  const unsigned __int16 *v12; // ecx
  ITEMIDLIST *v13; // esi
  struct _ITEMIDLIST_ABSOLUTE *v15; // [esp+0h] [ebp-238h]
  const struct _ITEMIDLIST_ABSOLUTE *v16; // [esp+0h] [ebp-238h]
  unsigned __int16 *v17; // [esp+4h] [ebp-234h]
  struct _ITEMIDLIST_ABSOLUTE **v18; // [esp+4h] [ebp-234h]
  HRESULT v19; // [esp+8h] [ebp-230h]
  LPCVOID dwItem1; // [esp+Ch] [ebp-22Ch] BYREF
  int v21; // [esp+10h] [ebp-228h]
  LPVOID ppv; // [esp+14h] [ebp-224h] BYREF
  LPCVOID v23; // [esp+18h] [ebp-220h] BYREF
  void *v24; // [esp+1Ch] [ebp-21Ch] BYREF
  void *v25; // [esp+20h] [ebp-218h] BYREF
  LPVOID pv; // [esp+24h] [ebp-214h] BYREF
  unsigned int v27; // [esp+28h] [ebp-210h] BYREF
  unsigned int v28[130]; // [esp+2Ch] [ebp-20Ch] BYREF

  v21 = a2;
  pv = a1;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
  {
    v8 = L"ONLINE";
    if ( !(_BYTE)a5 )
      v8 = L"OFFLINE";
    WPP_SF_DSS(*((_DWORD *)WPP_GLOBAL_Control + 24), *((_DWORD *)WPP_GLOBAL_Control + 25), (char)wEventId, a1, v8);
  }
  v9 = CoCreateInstance(&CLSID_PublicationServices, 0, 1u, &_GUID_af61e1bc_1bca_45ec_8563_f557a9b8ef68, &ppv);
  if ( v9 >= 0 )
  {
    v9 = (*(int (__thiscall **)(_DWORD, LPVOID, const wchar_t *, void *, _DWORD, _DWORD, void **, int))(*(_DWORD *)ppv + 20))(
           *(_DWORD *)(*(_DWORD *)ppv + 20),
           ppv,
           L"ShellPublishing",
           a1,
           0,
           0,
           &v24,
           a3);
    if ( v9 >= 0 )
    {
      v9 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v24 + 12))(
             *(_DWORD *)(*(_DWORD *)v24 + 12),
             v24,
             &v27);
      v19 = v9;
      if ( v9 >= 0 )
      {
        v10 = 0;
        if ( v27 )
        {
          v11 = pv;
          do
          {
            if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int, GUID *, void **))(*(_DWORD *)v24 + 16))(
                   *(_DWORD *)(*(_DWORD *)v24 + 16),
                   v24,
                   v10,
                   &_GUID_68ddcbb6_ca89_40a1_9b57_070b5cc2af2a,
                   &v25) >= 0 )
            {
              if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *, int))(*(_DWORD *)v25 + 16))(
                     *(_DWORD *)(*(_DWORD *)v25 + 16),
                     v25,
                     v28,
                     260) >= 0
                && (*(int (__thiscall **)(_DWORD, void *, LPVOID *))(*(_DWORD *)v25 + 28))(
                     *(_DWORD *)(*(_DWORD *)v25 + 28),
                     v25,
                     &pv) >= 0 )
              {
                if ( GetIDListAndUserFromPayload(v21, v11, v28, pv, ((unsigned __int8)a5 ^ 1) + 1, &dwItem1, 0) >= 0 )
                {
                  v13 = (ITEMIDLIST *)dwItem1;
                  TraceIDList(v12, v15, v17);
                  SHChangeNotify((LONG)wEventId, 0, v13, 0);
                  if ( ConvertIDListEnumMode(v13, 1, (LPITEMIDLIST *)&v23, v16, v18) >= 0 )
                  {
                    SHChangeNotify((LONG)wEventId, 0, v23, 0);
                    CoTaskMemFree((LPVOID)v23);
                  }
                  CoTaskMemFree(v13);
                }
                CoTaskMemFree(pv);
              }
              (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v25 + 8))(*(_DWORD *)(*(_DWORD *)v25 + 8), v25);
            }
            ++v10;
          }
          while ( v10 < v27 );
          v9 = v19;
        }
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v24 + 8))(*(_DWORD *)(*(_DWORD *)v24 + 8), v24);
    }
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v9;
}
