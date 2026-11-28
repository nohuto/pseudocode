/*
 * XREFs of ?_AddDestinationList@CAutoDestItemsList@@IAEJPAUIAutomaticDestinationList@@W4DESTLISTTYPE@@ABV?$function@$$A6GJPAUIShellItem2@@W4DESTLISTTYPE@@PA_N@Z@wistd@@@Z @ 0x69C74398
 * Callers:
 *     ?Refresh@CAutoDestItemsList@@QAEJABV?$function@$$A6GJPAUIShellItem2@@W4DESTLISTTYPE@@PA_N@Z@wistd@@@Z @ 0x69C7408D (-Refresh@CAutoDestItemsList@@QAEJABV-$function@$$A6GJPAUIShellItem2@@W4DESTLISTTYPE@@PA_N@Z@wist.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??R?$function@$$A6GJPAUIShellItem2@@W4DESTLISTTYPE@@PA_N@Z@wistd@@QBEJPAUIShellItem2@@W4DESTLISTTYPE@@PA_N@Z @ 0x69C72A7C (--R-$function@$$A6GJPAUIShellItem2@@W4DESTLISTTYPE@@PA_N@Z@wistd@@QBEJPAUIShellItem2@@W4DESTLIST.c)
 *     ?CheckForDuplicateItem@CAutoDestItemsList@@QAEJPAUIShellItem@@@Z @ 0x69C72FE0 (-CheckForDuplicateItem@CAutoDestItemsList@@QAEJPAUIShellItem@@@Z.c)
 */

int __thiscall CAutoDestItemsList::_AddDestinationList(CAutoDestItemsList *this, int a2, unsigned int a3, _DWORD *a4)
{
  int v5; // edi
  int (__thiscall *v6)(_DWORD, int, unsigned int, _DWORD, _DWORD, GUID *, void **); // esi
  char v7; // al
  int v8; // ebx
  void *v9; // esi
  int (__thiscall *v10)(_DWORD, void *, int, GUID *, struct IShellItem **); // edi
  void *v11; // eax
  int v13; // [esp-8h] [ebp-48h]
  unsigned int v14; // [esp+0h] [ebp-40h]
  const char *v15; // [esp+4h] [ebp-3Ch]
  int v16; // [esp+8h] [ebp-38h]
  unsigned int v18; // [esp+1Ch] [ebp-24h] BYREF
  unsigned int v19; // [esp+20h] [ebp-20h] BYREF
  void *v20; // [esp+24h] [ebp-1Ch] BYREF
  struct IShellItem *v21; // [esp+28h] [ebp-18h] BYREF
  _BYTE v22[13]; // [esp+2Fh] [ebp-11h] BYREF
  int v23; // [esp+3Ch] [ebp-4h]

  v13 = *((_DWORD *)this + 2);
  v5 = (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v13 + 12))(
         *(_DWORD *)(*(_DWORD *)v13 + 12),
         v13,
         &v18);
  if ( v5 >= 0 && v18 < *((_DWORD *)this + 4) )
  {
    v20 = 0;
    v23 = 0;
    v6 = *(int (__thiscall **)(_DWORD, int, unsigned int, _DWORD, _DWORD, GUID *, void **))(*(_DWORD *)a2 + 20);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v20);
    v5 = v6(v6, a2, a3, *((_DWORD *)this + 4), 0, &_GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, &v20);
    if ( v5 >= 0 )
    {
      v5 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v20 + 12))(
             *(_DWORD *)(*(_DWORD *)v20 + 12),
             v20,
             &v19);
      if ( v5 >= 0 )
      {
        v7 = 0;
        v8 = 0;
        v22[0] = 0;
        if ( v19 )
        {
          while ( !v7 )
          {
            v21 = 0;
            LOBYTE(v23) = 1;
            v9 = v20;
            v10 = *(int (__thiscall **)(_DWORD, void *, int, GUID *, struct IShellItem **))(*(_DWORD *)v20 + 16);
            Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v21);
            v5 = v10(v10, v9, v8, &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v21);
            if ( v5 >= 0
              && CAutoDestItemsList::CheckForDuplicateItem(this, v21) >= 0
              && wistd::function<long __stdcall (IShellItem2 *,enum DESTLISTTYPE,bool *)>::operator()(
                   a4,
                   (int)v21,
                   a3,
                   (int)v22) >= 0
              && !v22[0] )
            {
              v11 = (void *)(*(int (__thiscall **)(CAutoDestItemsList *, struct IShellItem *, bool))(*(_DWORD *)this + 8))(
                              this,
                              v21,
                              a3 == 0);
              if ( (int)v11 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\frequentplaceslist.h",
                  v11,
                  v14,
                  v15,
                  v16);
            }
            LOBYTE(v23) = 0;
            Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v21);
            if ( ++v8 >= v19 )
              break;
            v7 = v22[0];
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v20);
  }
  return v5;
}
