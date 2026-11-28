/*
 * XREFs of ?GetResourceDisplayNameAlloc@CMergedFolder@@UAGJPBU_ITEMID_CHILD@@PAPAGPAH@Z @ 0x69B63D50
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_NamespaceForItem@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@KKPAPAUIShellFolder@@PAPAU2@PAPAVCMergedFldrNamespace@@H@Z @ 0x69B677F9 (-_NamespaceForItem@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@KKPAPAUIShellFolder@@PAPAU2@PAPAVCMerged.c)
 */

void *__stdcall CMergedFolder::GetResourceDisplayNameAlloc(
        CMergedFolder *this,
        const struct _ITEMID_CHILD *a2,
        unsigned __int16 **a3,
        int *a4)
{
  void *v4; // esi
  void *v5; // edx
  int (__thiscall ***v6)(_DWORD, _DWORD, GUID *, void **); // esi
  int (__thiscall *v7)(_DWORD, _DWORD, GUID *, void **); // edi
  void *v8; // eax
  unsigned int v10; // [esp+0h] [ebp-3Ch]
  const char *v11; // [esp+4h] [ebp-38h]
  int v12; // [esp+8h] [ebp-34h]
  struct CMergedFldrNamespace *v13; // [esp+14h] [ebp-28h] BYREF
  LPVOID *p_pv; // [esp+18h] [ebp-24h]
  struct _ITEMID_CHILD *v15; // [esp+1Ch] [ebp-20h] BYREF
  char v16; // [esp+20h] [ebp-1Ch]
  LPVOID pv; // [esp+24h] [ebp-18h] BYREF
  void *v18[4]; // [esp+28h] [ebp-14h] BYREF
  int v19; // [esp+38h] [ebp-4h]

  *a3 = 0;
  *a4 = -1;
  pv = 0;
  v19 = 0;
  v15 = 0;
  p_pv = &pv;
  v16 = 1;
  v4 = (void *)CMergedFolder::_NamespaceForItem(
                 (CMergedFolder *)((char *)this - 32),
                 a2,
                 0x100u,
                 0x100u,
                 0,
                 &v15,
                 &v13,
                 0);
  if ( v16 )
  {
    v5 = *p_pv;
    *p_pv = v15;
    if ( v5 )
      CoTaskMemFree(v5);
  }
  if ( (int)v4 >= 0 )
  {
    v18[0] = 0;
    LOBYTE(v19) = 1;
    v6 = *(int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))v13;
    v7 = ***(int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))v13;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v18);
    v4 = (void *)v7(v7, v6, &_GUID_2536f9ac_2876_408a_9adf_1fe1c14c0e7f, v18);
    if ( (int)v4 >= 0
      && (v4 = (void *)(*(int (__thiscall **)(_DWORD, void *, LPVOID, unsigned __int16 **, int *))(*(_DWORD *)v18[0] + 16))(
                         *(_DWORD *)(*(_DWORD *)v18[0] + 16),
                         v18[0],
                         pv,
                         a3,
                         a4),
          (int)v4 >= 0) )
    {
      v4 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\mergfldr.cpp", v4, v10, v11, v12);
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v18);
  }
  else
  {
    wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\mergfldr.cpp", v4, v10, v11, v12);
  }
  v19 = -1;
  v8 = pv;
  pv = 0;
  if ( v8 )
    CoTaskMemFree(v8);
  return v4;
}
