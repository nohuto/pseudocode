/*
 * XREFs of ?AddZoneIdentifier@@YGJPBGK0@Z @ 0x69C06E99
 * Callers:
 *     _DataObj_SaveToFile@20 @ 0x69C0710A (_DataObj_SaveToFile@20.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void *__userpurge AddZoneIdentifier@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        const unsigned __int16 *a3,
        unsigned int a4,
        const unsigned __int16 *a5)
{
  void *Instance; // esi
  LPVOID v8; // esi
  int (__thiscall *v9)(_DWORD, LPVOID, GUID *, void **); // edi
  unsigned int v11; // [esp+0h] [ebp-2Ch]
  const char *v12; // [esp+4h] [ebp-28h]
  int v13; // [esp+8h] [ebp-24h]
  void *v14; // [esp+14h] [ebp-18h] BYREF
  LPVOID ppv[4]; // [esp+18h] [ebp-14h] BYREF
  int v16; // [esp+28h] [ebp-4h]

  ppv[0] = 0;
  v16 = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppv);
  Instance = (void *)CoCreateInstance(
                       &CLSID_PersistentZoneIdentifier,
                       0,
                       1u,
                       &_GUID_eb5e760c_09ef_45c0_b510_70830ce31e6a,
                       ppv);
  if ( (int)Instance >= 0
    && (Instance = (void *)(*(int (__thiscall **)(_DWORD, LPVOID, int))(*(_DWORD *)ppv[0] + 16))(
                             *(_DWORD *)(*(_DWORD *)ppv[0] + 16),
                             ppv[0],
                             a1),
        (int)Instance >= 0) )
  {
    v14 = 0;
    LOBYTE(v16) = 1;
    v8 = ppv[0];
    v9 = **(int (__thiscall ***)(_DWORD, LPVOID, GUID *, void **))ppv[0];
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v14);
    Instance = (void *)v9(v9, v8, &_GUID_0000010b_0000_0000_c000_000000000046, &v14);
    if ( (int)Instance >= 0
      && (Instance = (void *)(*(int (__thiscall **)(_DWORD, void *, int, int))(*(_DWORD *)v14 + 24))(
                               *(_DWORD *)(*(_DWORD *)v14 + 24),
                               v14,
                               a2,
                               1),
          (int)Instance >= 0) )
    {
      Instance = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SecurityZoneHelpers.h",
        Instance,
        v11,
        v12,
        v13);
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v14);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SecurityZoneHelpers.h",
      Instance,
      v11,
      v12,
      v13);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppv);
  return Instance;
}
