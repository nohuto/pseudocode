/*
 * XREFs of ?_CopyCacheEntriesForHandlingReset@CObservableItemCollection@@AAEJPAPAUIObjectCollection@@@Z @ 0x69BCC3E0
 * Callers:
 *     ?_HandleCollectionResetEvent@CObservableItemCollection@@AAEJXZ @ 0x69BCD846 (-_HandleCollectionResetEvent@CObservableItemCollection@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SGJHABU_GUID@@PAPAX@Z @ 0x69964657 (-CreateInstance@CEnumerableObjectCollection@@SGJHABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_GetCachedItemAt@CObservableItemCollection@@AAEJIPAPAUIObjectWithItem@@@Z @ 0x69BCCA9F (-_GetCachedItemAt@CObservableItemCollection@@AAEJIPAPAUIObjectWithItem@@@Z.c)
 */

HRESULT __thiscall CObservableItemCollection::_CopyCacheEntriesForHandlingReset(
        CObservableItemCollection *this,
        struct IObjectCollection **a2)
{
  CObservableItemCollection *v2; // edi
  unsigned int v3; // ebx
  HRESULT Instance; // esi
  struct IObjectWithItem *v5; // esi
  int (__thiscall *v6)(_DWORD, struct IObjectWithItem *, unsigned int *); // edi
  const struct _GUID *v8; // [esp+0h] [ebp-38h]
  void **v9; // [esp+4h] [ebp-34h]
  LPBC ppbc; // [esp+18h] [ebp-20h] BYREF
  struct IObjectWithItem *v12; // [esp+1Ch] [ebp-1Ch] BYREF
  unsigned int v13; // [esp+20h] [ebp-18h] BYREF
  void *v14[4]; // [esp+24h] [ebp-14h] BYREF
  int v15; // [esp+34h] [ebp-4h]

  v2 = this;
  v3 = 0;
  ppbc = 0;
  *a2 = 0;
  v15 = 0;
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&ppbc);
  Instance = CreateBindCtx(0, &ppbc);
  if ( Instance >= 0 )
  {
    v14[0] = 0;
    LOBYTE(v15) = 1;
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v14);
    Instance = CEnumerableObjectCollection::CreateInstance(v14, v8, v9);
    if ( Instance >= 0 )
    {
      if ( *((_DWORD *)v2 + 37) )
      {
        while ( Instance >= 0 )
        {
          v12 = 0;
          LOBYTE(v15) = 2;
          Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v12);
          if ( CObservableItemCollection::_GetCachedItemAt(v2, v3, &v12) < 0 )
          {
            Instance = (*(int (__thiscall **)(_DWORD, void *, LPBC))(*(_DWORD *)v14[0] + 20))(
                         *(_DWORD *)(*(_DWORD *)v14[0] + 20),
                         v14[0],
                         ppbc);
          }
          else
          {
            v13 = 0;
            LOBYTE(v15) = 3;
            v5 = v12;
            v6 = *(int (__thiscall **)(_DWORD, struct IObjectWithItem *, unsigned int *))(*(_DWORD *)v12 + 16);
            Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v13);
            Instance = v6(v6, v5, &v13);
            if ( Instance >= 0 )
              Instance = (*(int (__thiscall **)(_DWORD, void *, unsigned int))(*(_DWORD *)v14[0] + 20))(
                           *(_DWORD *)(*(_DWORD *)v14[0] + 20),
                           v14[0],
                           v13);
            Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v13);
            v2 = this;
          }
          LOBYTE(v15) = 1;
          Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v12);
          if ( ++v3 >= *((_DWORD *)v2 + 37) )
            goto LABEL_11;
        }
      }
      else
      {
LABEL_11:
        if ( Instance >= 0 )
          Instance = (**(int (__thiscall ***)(_DWORD, void *, GUID *, struct IObjectCollection **))v14[0])(
                       **(_DWORD **)v14[0],
                       v14[0],
                       &_GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                       a2);
      }
    }
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v14);
  }
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&ppbc);
  return Instance;
}
