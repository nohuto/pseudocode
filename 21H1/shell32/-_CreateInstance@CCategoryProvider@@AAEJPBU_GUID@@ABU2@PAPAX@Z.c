/*
 * XREFs of ?_CreateInstance@CCategoryProvider@@AAEJPBU_GUID@@ABU2@PAPAX@Z @ 0x69A8428E
 * Callers:
 *     ?CreateCategory@CCategoryProvider@@UAGJPBU_GUID@@ABU2@PAPAX@Z @ 0x69A80920 (-CreateCategory@CCategoryProvider@@UAGJPBU_GUID@@ABU2@PAPAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_SHCoCreateInstance@@YGJABU_GUID@@PAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PAPAX@Z @ 0x6991D262 (-_SHCoCreateInstance@@YGJABU_GUID@@PAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

HRESULT __thiscall CCategoryProvider::_CreateInstance(
        CCategoryProvider *this,
        struct _GUID *a2,
        struct _GUID *a3,
        void **a4)
{
  HRESULT v4; // esi
  void *v7; // [esp+14h] [ebp-18h] BYREF
  void *v8[4]; // [esp+18h] [ebp-14h] BYREF
  int v9; // [esp+28h] [ebp-4h]

  v7 = 0;
  *a4 = 0;
  v9 = 0;
  v4 = _SHCoCreateInstance(a2, 0, 0x401u, 1, 0, a3, &v7);
  if ( v4 >= 0 )
  {
    v8[0] = 0;
    LOBYTE(v9) = 1;
    v4 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v7)(
           **(_DWORD **)v7,
           v7,
           &_GUID_000214e8_0000_0000_c000_000000000046,
           v8);
    if ( v4 >= 0 )
    {
      v4 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v8[0] + 12))(
             *(_DWORD *)(*(_DWORD *)v8[0] + 12),
             v8[0],
             *((_DWORD *)this + 3),
             0,
             0);
      if ( v4 >= 0 )
        v4 = (**(int (__thiscall ***)(_DWORD, void *, struct _GUID *, void **))v8[0])(**(_DWORD **)v8[0], v8[0], a3, a4);
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v8);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v7);
  return v4;
}
