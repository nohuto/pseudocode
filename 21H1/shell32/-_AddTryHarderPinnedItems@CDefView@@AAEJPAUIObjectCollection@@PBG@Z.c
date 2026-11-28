/*
 * XREFs of ?_AddTryHarderPinnedItems@CDefView@@AAEJPAUIObjectCollection@@PBG@Z @ 0x69A48E51
 * Callers:
 *     ?_AddTryHarderItemsFromView@CDefView@@AAEJPAUIObjectCollection@@@Z @ 0x69A48D39 (-_AddTryHarderItemsFromView@CDefView@@AAEJPAUIObjectCollection@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _CTryHarderFactory_CreateInstance@12 @ 0x69A8CDD0 (_CTryHarderFactory_CreateInstance@12.c)
 */

int __userpurge CDefView::_AddTryHarderPinnedItems@<eax>(
        CDefView *this@<ecx>,
        int a2@<esi>,
        struct IObjectCollection *a3,
        const unsigned __int16 *a4)
{
  int v4; // ebx
  unsigned int v5; // edi
  void *ppv; // [esp+Ch] [ebp-14h] BYREF
  void *v8; // [esp+10h] [ebp-10h] BYREF
  void *v9; // [esp+14h] [ebp-Ch] BYREF
  unsigned int v10; // [esp+18h] [ebp-8h] BYREF

  v4 = -2147024882;
  v10 = (unsigned int)a4;
  v5 = 0;
  v9 = this;
  if ( CTryHarderFactory_CreateInstance(0, &_GUID_7d39402f_5b52_4b34_b528_b95f66927e1d, &ppv) >= 0 )
  {
    v4 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, unsigned int, int))(*(_DWORD *)ppv + 16))(
           *(_DWORD *)(*(_DWORD *)ppv + 16),
           ppv,
           *((_DWORD *)v9 + 103),
           v10,
           a2);
    if ( v4 >= 0 )
    {
      v4 = (*(int (__thiscall **)(_DWORD, void *, int, int, GUID *, void **))(*(_DWORD *)ppv + 12))(
             *(_DWORD *)(*(_DWORD *)ppv + 12),
             ppv,
             1,
             5,
             &_GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
             &v8);
      if ( v4 >= 0 )
      {
        if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v8 + 12))(
               *(_DWORD *)(*(_DWORD *)v8 + 12),
               v8,
               &v10) >= 0
          && v10 )
        {
          do
          {
            v4 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, GUID *, void **))(*(_DWORD *)v8 + 16))(
                   *(_DWORD *)(*(_DWORD *)v8 + 16),
                   v8,
                   v5,
                   &_GUID_5e8a79a2_8188_41cd_962b_9c74e3c5d20c,
                   &v9);
            if ( v4 >= 0 )
            {
              ((void (__thiscall *)(HRESULT (__stdcall *)(IObjectCollection *, IUnknown *), struct IObjectCollection *, void *))a3->lpVtbl->AddObject)(
                a3->lpVtbl->AddObject,
                a3,
                v9);
              (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
            }
            ++v5;
          }
          while ( v5 < v10 );
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
      }
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v4;
}
