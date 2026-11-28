/*
 * XREFs of ?TryDisplayNameAsResource@@YGJPAUNewMenuEntry@@PBGPAPAG@Z @ 0x69C79565
 * Callers:
 *     ?GetShellNewInfoFromStateRepository@@YGJPAUNewMenuEntry@@PAUNEWOBJECTINFO@@PA_N@Z @ 0x69C7756E (-GetShellNewInfoFromStateRepository@@YGJPAUNewMenuEntry@@PAUNEWOBJECTINFO@@PA_N@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$As@UIResourceCandidate@@@?$ComPtr@UIResourceCandidate2@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIResourceCandidate@@@WRL@Microsoft@@@Details@12@@Z @ 0x69C75B9C (--$As@UIResourceCandidate@@@-$ComPtr@UIResourceCandidate2@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$C.c)
 */

void *__userpurge TryDisplayNameAsResource@<eax>(
        void *a1@<edx>,
        unsigned int a2@<ecx>,
        struct NewMenuEntry *a3,
        const unsigned __int16 *a4,
        unsigned __int16 **a5)
{
  void *v5; // edi
  void *v6; // eax
  void *v7; // esi
  int (__thiscall *v8)(_DWORD, void *, GUID *, void **); // edi
  void *v9; // eax
  void *v10; // esi
  int (__thiscall *v11)(_DWORD, void *, void *, _DWORD ***); // edi
  void *v12; // esi
  int (__thiscall *v13)(_DWORD, void *, unsigned int *); // edi
  unsigned int v14; // eax
  LPVOID v15; // esi
  int (__thiscall *v16)(_DWORD, LPVOID, GUID *, unsigned int *); // edi
  void *v17; // eax
  void *v18; // esi
  int (__thiscall *v19)(_DWORD, void *, unsigned int, void *, unsigned int *); // edi
  unsigned int v20; // eax
  void *v21; // eax
  unsigned int v23; // [esp+0h] [ebp-44h]
  const char *v24; // [esp+4h] [ebp-40h]
  int v25; // [esp+8h] [ebp-3Ch]
  void *v26; // [esp+10h] [ebp-34h] BYREF
  _DWORD **v27; // [esp+14h] [ebp-30h] BYREF
  void *v28; // [esp+18h] [ebp-2Ch] BYREF
  unsigned int v29; // [esp+1Ch] [ebp-28h] BYREF
  int v30; // [esp+20h] [ebp-24h]
  int v31; // [esp+24h] [ebp-20h]
  LPVOID ppv; // [esp+28h] [ebp-1Ch] BYREF
  void *v33; // [esp+2Ch] [ebp-18h] BYREF
  unsigned int v34[4]; // [esp+30h] [ebp-14h] BYREF
  int v35; // [esp+40h] [ebp-4h]

  v33 = a1;
  v34[0] = a2;
  ppv = 0;
  *(_DWORD *)a3 = 0;
  v35 = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppv);
  v5 = (void *)CoCreateInstance(
                 &_GUID_dbce7e40_7345_439d_b12c_114a11819a09,
                 0,
                 1u,
                 &_GUID_130a2f65_2be7_4309_9a58_a9052ff2b61c,
                 &ppv);
  if ( (int)v5 < 0
    || (v5 = (void *)(*(int (__thiscall **)(_DWORD, LPVOID, _DWORD))(*(_DWORD *)ppv + 20))(
                       *(_DWORD *)(*(_DWORD *)ppv + 20),
                       ppv,
                       *(_DWORD *)(v34[0] + 36)),
        (int)v5 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\unicpp\\newmenu.cpp",
      v5,
      v23,
      v24,
      v25);
    goto LABEL_23;
  }
  v28 = 0;
  LOBYTE(v35) = 1;
  v6 = (void *)(*(int (__thiscall **)(_DWORD, LPVOID, GUID *, void **))(*(_DWORD *)ppv + 28))(
                 *(_DWORD *)(*(_DWORD *)ppv + 28),
                 ppv,
                 &_GUID_6e21e72b_b9b0_42ae_a686_983cf784edcd,
                 &v28);
  v5 = v6;
  if ( (int)v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\unicpp\\newmenu.cpp",
      v6,
      v23,
      v24,
      v25);
    goto LABEL_21;
  }
  v26 = 0;
  LOBYTE(v35) = 2;
  v7 = v28;
  v8 = **(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v28;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v26);
  v9 = (void *)v8(v8, v7, &_GUID_2fe6ec6e_da7e_4b2a_a8f9_90b289061f20, &v26);
  v5 = v9;
  if ( (int)v9 >= 0 )
  {
    v27 = 0;
    v29 = 0;
    v30 = 0;
    v31 = 0;
    LOBYTE(v35) = 4;
    v10 = v26;
    v11 = *(int (__thiscall **)(_DWORD, void *, void *, _DWORD ***))(*(_DWORD *)v26 + 20);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v27);
    if ( v11(v11, v10, v33, &v27) < 0 )
    {
      v34[0] = 0;
      LOBYTE(v35) = 6;
      v15 = ppv;
      v16 = *(int (__thiscall **)(_DWORD, LPVOID, GUID *, unsigned int *))(*(_DWORD *)ppv + 36);
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v34);
      v17 = (void *)v16(v16, v15, &_GUID_e3c22b30_8502_4b2f_9133_559674587e51, v34);
      v5 = v17;
      if ( (int)v17 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\unicpp\\newmenu.cpp",
          v17,
          v23,
          v24,
          v25);
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v34);
        goto LABEL_19;
      }
      v18 = v28;
      v19 = *(int (__thiscall **)(_DWORD, void *, unsigned int, void *, unsigned int *))(*(_DWORD *)v28 + 24);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v29);
      v30 = -1;
      v31 = -1;
      if ( v19(v19, v18, v34[0], v33, &v29) >= 0 )
      {
        v20 = v29;
        v29 = 0;
        v31 = 0;
        v30 = 0;
        *(_DWORD *)a3 = v20;
      }
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v34);
    }
    else
    {
      v33 = 0;
      LOBYTE(v35) = 5;
      v5 = (void *)Microsoft::WRL::ComPtr<IResourceCandidate2>::As<IResourceCandidate>(&v27, (int *)&v33);
      if ( (int)v5 < 0
        || (v12 = v33,
            v13 = *(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v33 + 12),
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v29),
            v30 = -1,
            v31 = -1,
            v5 = (void *)v13(v13, v12, &v29),
            (int)v5 < 0) )
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\unicpp\\newmenu.cpp",
          v5,
          v23,
          v24,
          v25);
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v33);
LABEL_19:
        LOBYTE(v35) = 7;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v29);
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v27);
        goto LABEL_20;
      }
      v14 = v29;
      v29 = 0;
      v31 = 0;
      v30 = 0;
      *(_DWORD *)a3 = v14;
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v33);
    }
    v5 = 0;
    goto LABEL_19;
  }
  wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\unicpp\\newmenu.cpp", v9, v23, v24, v25);
LABEL_20:
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v26);
LABEL_21:
  LOBYTE(v35) = 0;
  v21 = v28;
  if ( v28 )
  {
    v28 = 0;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v21 + 8))(*(_DWORD *)(*(_DWORD *)v21 + 8), v21);
  }
LABEL_23:
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppv);
  return v5;
}
