/*
 * XREFs of ?_CanEnumerateApplet@CControlPanelEnum@@AAE_NPBUCPLMODULE@@PBUCPLITEM@@PAPAU_ITEMID_CHILD@@@Z @ 0x698D6ACC
 * Callers:
 *     ?_NextNonCachedCpl@CControlPanelEnum@@AAE_NPAPAU_ITEMID_CHILD@@@Z @ 0x698D6093 (-_NextNonCachedCpl@CControlPanelEnum@@AAE_NPAPAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IDControlCreate@@YGJPBGH00_NPAPAU_ITEMID_CHILD@@@Z @ 0x698D6C47 (-IDControlCreate@@YGJPBGH00_NPAPAU_ITEMID_CHILD@@@Z.c)
 *     ?Clear@CComVariant@ATL@@QAEJXZ @ 0x698FA00F (-Clear@CComVariant@ATL@@QAEJXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?CPL_DoesPolicyAllow@@YG_NPBG00@Z @ 0x69AF0083 (-CPL_DoesPolicyAllow@@YG_NPBG00@Z.c)
 */

char __thiscall CControlPanelEnum::_CanEnumerateApplet(
        CControlPanelEnum *this,
        const WCHAR *a2,
        const struct CPLITEM *a3,
        struct _ITEMID_CHILD **a4)
{
  LPVOID *v4; // edi
  char v5; // bl
  bool v6; // al
  int (__thiscall *v7)(_DWORD, _DWORD, LPVOID, int, _DWORD, _DWORD *); // ecx
  const unsigned __int16 *v9; // [esp+0h] [ebp-4Ch]
  const unsigned __int16 *v10; // [esp+0h] [ebp-4Ch]
  unsigned __int16 *v11; // [esp+4h] [ebp-48h]
  const unsigned __int16 *v12; // [esp+4h] [ebp-48h]
  unsigned __int16 *v14; // [esp+20h] [ebp-2Ch]
  VARIANTARG pvarg; // [esp+24h] [ebp-28h] BYREF
  void *v16; // [esp+34h] [ebp-18h] BYREF
  _DWORD v17[4]; // [esp+38h] [ebp-14h] BYREF
  int v18; // [esp+48h] [ebp-4h]

  v4 = (LPVOID *)a4;
  v5 = 0;
  *a4 = 0;
  if ( !a2 || !a3 )
    return v5;
  v14 = *(unsigned __int16 **)a3;
  PathFindFileNameW(a2 + 8);
  if ( !*((_DWORD *)this + 9) )
    return CPL_DoesPolicyAllow(0, v9, v11);
  IDControlCreate(
    v14,
    *((_DWORD *)a3 + 1),
    (const unsigned __int16 *)this,
    (const unsigned __int16 *)a4,
    (bool)v9,
    (struct _ITEMID_CHILD **)v11);
  v17[0] = 0;
  if ( !SHWindowsPolicy(POLID_RestrictCpl) && !SHWindowsPolicy(POLID_DisallowCpl) )
  {
    v5 = 1;
LABEL_12:
    v7 = *(int (__thiscall **)(_DWORD, _DWORD, LPVOID, int, _DWORD, _DWORD *))(**((_DWORD **)this + 9) + 12);
    if ( v7(v7, *((_DWORD *)this + 9), *v4, 0x100000, 0, v17) >= 0 && (v17[0] & 0x100000) != 0 )
    {
      CoTaskMemFree(*v4);
      *v4 = 0;
      return 0;
    }
    return v5;
  }
  if ( (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))this + 9))(
         ***((_DWORD ***)this + 9),
         *((_DWORD *)this + 9),
         &_GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
         &v16) >= 0 )
  {
    memset(&pvarg, 0, sizeof(pvarg));
    v18 = 0;
    v4 = (LPVOID *)a4;
    v6 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, const PROPERTYKEY *, VARIANTARG *))(*(_DWORD *)v16 + 68))(
           *(_DWORD *)(*(_DWORD *)v16 + 68),
           v16,
           *a4,
           &PKEY_ApplicationName,
           &pvarg) < 0
       ? CPL_DoesPolicyAllow(0, v10, v12)
       : CPL_DoesPolicyAllow(pvarg.bstrVal, v10, v12);
    v5 = v6;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v16 + 8))(*(_DWORD *)(*(_DWORD *)v16 + 8), v16);
    v18 = -1;
    ATL::CComVariant::Clear(&pvarg);
    if ( v5 )
      goto LABEL_12;
  }
  return v5;
}
