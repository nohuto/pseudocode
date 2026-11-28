/*
 * XREFs of _AssocElemCreateForKey2@20 @ 0x69A727D6
 * Callers:
 *     ?_CreateElement@CAssocList@@AAEJABUASSOCIATIONELEMENT@@KPAPAUIAssociationElement@@@Z @ 0x698FD4AF (-_CreateElement@CAssocList@@AAEJABUASSOCIATIONELEMENT@@KPAPAUIAssociationElement@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     _AssocCreateElement@12 @ 0x699296C0 (_AssocCreateElement@12.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void *__fastcall AssocElemCreateForKey2(int a1, int a2, unsigned int a3, int a4, _DWORD *a5)
{
  void *v7; // eax
  void *v8; // esi
  void *v9; // esi
  int (__thiscall *v10)(_DWORD, void *, GUID *, void **); // edi
  unsigned int v12; // [esp+0h] [ebp-1Ch]
  const char *v13; // [esp+4h] [ebp-18h]
  int v14; // [esp+8h] [ebp-14h]
  unsigned int v15; // [esp+Ch] [ebp-10h] BYREF
  void *v16; // [esp+10h] [ebp-Ch] BYREF
  void *v17; // [esp+14h] [ebp-8h] BYREF

  v16 = 0;
  *a5 = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v16);
  v7 = (void *)AssocCreateElement(a1, (unsigned int)&_GUID_b3dcb623_4280_4eb1_84b3_8d07e84f299a, &v16);
  v8 = v7;
  if ( (int)v7 >= 0 )
  {
    v15 = 0;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v15);
    v8 = (void *)QuerySourceCreateFromKey(a2, 0, 0, &_GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, &v15);
    if ( (int)v8 >= 0
      && (v8 = (void *)(*(int (__thiscall **)(_DWORD, void *, unsigned int))(*(_DWORD *)v16 + 12))(
                         *(_DWORD *)(*(_DWORD *)v16 + 12),
                         v16,
                         v15),
          (int)v8 >= 0) )
    {
      v9 = v16;
      v17 = 0;
      v10 = **(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v16;
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v17);
      v8 = (void *)v10(v10, v9, &_GUID_1bee549b_0bf4_4c81_88b3_ad5bf3ab0ac4, &v17);
      if ( (int)v8 < 0
        || (v8 = (void *)(*(int (__thiscall **)(_DWORD, void *, unsigned int))(*(_DWORD *)v17 + 12))(
                           *(_DWORD *)(*(_DWORD *)v17 + 12),
                           v17,
                           a3),
            (int)v8 < 0)
        || (v8 = (void *)(**(int (__thiscall ***)(_DWORD, void *, GUID *, _DWORD *))v17)(
                           **(_DWORD **)v17,
                           v17,
                           &_GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                           a5),
            (int)v8 < 0) )
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocutil.cpp",
          v8,
          v12,
          v13,
          v14);
      }
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v17);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocutil.cpp",
        v8,
        v12,
        v13,
        v14);
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v15);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocutil.cpp",
      v7,
      v12,
      v13,
      v14);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v16);
  return v8;
}
