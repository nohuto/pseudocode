/*
 * XREFs of ?MakeSafeFor@@YGHPAUIUnknown@@ABU_GUID@@1KK@Z @ 0x69CCC114
 * Callers:
 *     ?MakeSafeForScripting@@YGJPAPAUIUnknown@@@Z @ 0x69CCC236 (-MakeSafeForScripting@@YGJPAPAUIUnknown@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __userpurge MakeSafeFor@<eax>(
        _DWORD **a1@<ecx>,
        struct IUnknown *a2,
        const struct _GUID *a3,
        const struct _GUID *a4,
        unsigned int a5,
        unsigned int a6)
{
  int v7; // eax
  void *v8; // ecx
  int v9; // edi
  int v11; // edi
  LPVOID ppv; // [esp+8h] [ebp-30h] BYREF
  void *v13; // [esp+Ch] [ebp-2Ch] BYREF
  void *v14; // [esp+10h] [ebp-28h] BYREF
  unsigned int v15[4]; // [esp+14h] [ebp-24h] BYREF
  GUID v16; // [esp+24h] [ebp-14h] BYREF

  if ( ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**a1)(
         **a1,
         a1,
         &_GUID_cb5bdc81_93c1_11cf_8f20_00805f2cd064,
         &v14) >= 0 )
  {
    v7 = (*(int (__thiscall **)(_DWORD, void *, GUID *, int, int))(*(_DWORD *)v14 + 16))(
           *(_DWORD *)(*(_DWORD *)v14 + 16),
           v14,
           &IID_IDispatch,
           1,
           1);
    v8 = v14;
LABEL_3:
    v9 = v7;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
    return v9 == 0;
  }
  if ( ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**a1)(
         **a1,
         a1,
         &_GUID_0000010c_0000_0000_c000_000000000046,
         &v13) >= 0 )
  {
    v11 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v13 + 12))(
            *(_DWORD *)(*(_DWORD *)v13 + 12),
            v13,
            v15);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
    if ( v11 >= 0
      && CoCreateInstance(&CLSID_StdComponentCategoriesMgr, 0, 1u, &_GUID_0002e013_0000_0000_c000_000000000046, &ppv) >= 0 )
    {
      v16 = CATID_SafeForScripting;
      v7 = (*(int (__thiscall **)(_DWORD, LPVOID, unsigned int *, int, GUID *, _DWORD, _DWORD))(*(_DWORD *)ppv + 24))(
             *(_DWORD *)(*(_DWORD *)ppv + 24),
             ppv,
             v15,
             1,
             &v16,
             0,
             0);
      v8 = ppv;
      goto LABEL_3;
    }
  }
  return 0;
}
