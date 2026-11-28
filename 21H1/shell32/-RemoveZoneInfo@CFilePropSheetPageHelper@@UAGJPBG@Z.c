/*
 * XREFs of ?RemoveZoneInfo@CFilePropSheetPageHelper@@UAGJPBG@Z @ 0x69B74FD0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x69A1E2A7 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?CoCreateInstanceAndLoadFromFile@@YGJABU_GUID@@PBG0PAPAX@Z @ 0x69B6B333 (-CoCreateInstanceAndLoadFromFile@@YGJABU_GUID@@PBG0PAPAX@Z.c)
 */

void *__stdcall CFilePropSheetPageHelper::RemoveZoneInfo(CFilePropSheetPageHelper *this, const unsigned __int16 *a2)
{
  const struct _GUID *v2; // ecx
  void *InstanceAndLoadFromFile; // esi
  void *v4; // esi
  int (__thiscall *v5)(_DWORD, void *, GUID *, void **); // edi
  void *v6; // eax
  const struct _GUID *v8; // [esp+0h] [ebp-28h]
  void *v9; // [esp+0h] [ebp-28h]
  void **v10; // [esp+4h] [ebp-24h]
  const char *v11; // [esp+4h] [ebp-24h]
  const char *v12; // [esp+8h] [ebp-20h]
  void *v13; // [esp+10h] [ebp-18h] BYREF
  void *v14[4]; // [esp+14h] [ebp-14h] BYREF
  int v15; // [esp+24h] [ebp-4h]
  void *retaddr; // [esp+2Ch] [ebp+4h]

  v14[0] = 0;
  v15 = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v14);
  InstanceAndLoadFromFile = (void *)CoCreateInstanceAndLoadFromFile((int)a2, v2, (unsigned __int16 *)v14, v8, v10);
  if ( (int)InstanceAndLoadFromFile >= 0
    && (InstanceAndLoadFromFile = (void *)(*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)v14[0] + 20))(
                                            *(_DWORD *)(*(_DWORD *)v14[0] + 20),
                                            v14[0]),
        (int)InstanceAndLoadFromFile >= 0) )
  {
    v13 = 0;
    LOBYTE(v15) = 1;
    v4 = v14[0];
    v5 = **(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v14[0];
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v13);
    v6 = (void *)v5(v5, v4, &_GUID_0000010b_0000_0000_c000_000000000046, &v13);
    InstanceAndLoadFromFile = v6;
    if ( (int)v6 >= 0 )
    {
      if ( (*(int (__thiscall **)(_DWORD, void *, const unsigned __int16 *, int))(*(_DWORD *)v13 + 24))(
             *(_DWORD *)(*(_DWORD *)v13 + 24),
             v13,
             a2,
             1) >= 0 )
        InstanceAndLoadFromFile = 0;
      else
        InstanceAndLoadFromFile = (void *)wil::details::in1diag3::Return_GetLastError(
                                            retaddr,
                                            (wil::details::in1diag3 *)"shell\\shell32\\propsht.h",
                                            v9,
                                            (unsigned int)v11,
                                            v12);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\propsht.h",
        v6,
        (unsigned int)v9,
        v11,
        (int)v12);
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v13);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\propsht.h",
      InstanceAndLoadFromFile,
      (unsigned int)v9,
      v11,
      (int)v12);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v14);
  return InstanceAndLoadFromFile;
}
