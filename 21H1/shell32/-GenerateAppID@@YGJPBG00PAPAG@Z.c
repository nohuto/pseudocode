/*
 * XREFs of ?GenerateAppID@@YGJPBG00PAPAG@Z @ 0x69AA239F
 * Callers:
 *     _GetAppIDFromIDList @ 0x698FCAE4 (_GetAppIDFromIDList.c)
 *     _SHELL32_GenerateAppID@16 @ 0x69AD47A0 (_SHELL32_GenerateAppID@16.c)
 *     ?_GetApplication@CTaskbandPin@@IAEJPAUIApplicationResolver@@PBGPAPAUIShellItem@@PAPAG3@Z @ 0x69BA01F7 (-_GetApplication@CTaskbandPin@@IAEJPAUIApplicationResolver@@PBGPAPAUIShellItem@@PAPAG3@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void *__userpurge GenerateAppID@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        unsigned __int16 **a6)
{
  void *Instance; // esi
  unsigned int v9; // [esp+0h] [ebp-30h]
  const char *v10; // [esp+4h] [ebp-2Ch]
  int v11; // [esp+8h] [ebp-28h]
  LPVOID ppv[5]; // [esp+1Ch] [ebp-14h] BYREF

  ppv[0] = 0;
  *(_DWORD *)a4 = 0;
  ppv[4] = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppv);
  Instance = (void *)CoCreateInstance(&rclsid, 0, 3u, &_GUID_6c6c33ee_f1d4_1bdd_601d_0fa334303bc2, ppv);
  if ( (int)Instance < 0
    || (Instance = (void *)(*(int (__thiscall **)(_DWORD, LPVOID, int, int, const unsigned __int16 *, const unsigned __int16 *))(*(_DWORD *)ppv[0] + 12))(
                             *(_DWORD *)(*(_DWORD *)ppv[0] + 12),
                             ppv[0],
                             a2,
                             a1,
                             a3,
                             a4),
        (int)Instance < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\appresolverexports.cpp",
      Instance,
      v9,
      v10,
      v11);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppv);
  return Instance;
}
