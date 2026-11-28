/*
 * XREFs of ?_Initialize@CConfirmationInterrupt@@AAEJPBUCONFIRMOP@@@Z @ 0x69BD52FA
 * Callers:
 *     ?s_CreateInstance@CConfirmationInterrupt@@SGJPBUCONFIRMOP@@ABU_GUID@@PAPAX@Z @ 0x69BD68AA (-s_CreateInstance@CConfirmationInterrupt@@SGJPBUCONFIRMOP@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z @ 0x69967935 (-AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_InitializeFromInterruptInfo@CConfirmationInterrupt@@AAEJPBUCONFIRMOP@@@Z @ 0x69BD54B0 (-_InitializeFromInterruptInfo@CConfirmationInterrupt@@AAEJPBUCONFIRMOP@@@Z.c)
 *     ?_InitializeSpecialCases@CConfirmationInterrupt@@AAEJPBUCONFIRMOP@@@Z @ 0x69BD5557 (-_InitializeSpecialCases@CConfirmationInterrupt@@AAEJPBUCONFIRMOP@@@Z.c)
 *     ?_SetDefaultResponseFromFlags@CConfirmationInterrupt@@AAEXXZ @ 0x69BD6161 (-_SetDefaultResponseFromFlags@CConfirmationInterrupt@@AAEXXZ.c)
 */

void *__thiscall CConfirmationInterrupt::_Initialize(LPVOID *this, const struct CONFIRMOP *a2)
{
  void *v3; // esi
  void *v4; // edi
  int v5; // edx
  _DWORD **v6; // ecx
  void *v7; // esi
  int (__thiscall *v8)(_DWORD, void *, const PROPERTYKEY *, LPVOID *); // edi
  int (__thiscall *v9)(_DWORD, LPVOID, void **); // ecx
  void *v10; // esi
  int (__thiscall *v11)(_DWORD, void *, int, LPVOID *); // edi
  LPVOID *v13; // [esp+10h] [ebp-1Ch]
  void *v14; // [esp+14h] [ebp-18h] BYREF
  void *v15[4]; // [esp+18h] [ebp-14h] BYREF
  int v16; // [esp+28h] [ebp-4h]

  v14 = a2;
  v15[0] = (void *)CConfirmationInterrupt::_InitializeFromInterruptInfo((CConfirmationInterrupt *)this, a2);
  if ( (int)v15[0] >= 0
    || (v3 = (void *)CConfirmationInterrupt::_InitializeSpecialCases((CConfirmationInterrupt *)this, a2),
        v15[0] = v3,
        (int)v3 >= 0) )
  {
    this[3] = (LPVOID)*((_DWORD *)a2 + 3);
    this[4] = (LPVOID)*((_DWORD *)a2 + 4);
    this[5] = (LPVOID)*((_DWORD *)a2 + 5);
    this[6] = (LPVOID)*((_DWORD *)a2 + 6);
    CConfirmationInterrupt::_SetDefaultResponseFromFlags((CConfirmationInterrupt *)this);
    v4 = v14;
    if ( (*(_BYTE *)v14 & 8) != 0 )
      this[7] = (LPVOID)((unsigned int)this[7] | 0x100);
    this[12] = (LPVOID)*((_DWORD *)v4 + 9);
    v5 = *((_DWORD *)v4 + 10);
    if ( *((_DWORD *)v4 + 11) )
    {
      ATL::AtlComPtrAssign(this + 14, v5);
      v5 = *((_DWORD *)v4 + 11);
    }
    ATL::AtlComPtrAssign(this + 15, v5);
    if ( *((_DWORD *)v4 + 13) )
    {
      CoTaskMemFree(this[13]);
      return (void *)SHStrDupW(*((LPCWSTR *)v4 + 13), (LPWSTR *)this + 13);
    }
    else if ( ((_BYTE)this[10] & 4) != 0 && (v6 = (_DWORD **)this[15]) != 0 )
    {
      v15[0] = 0;
      v16 = 0;
      v3 = (void *)((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**v6)(
                     **v6,
                     v6,
                     &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                     v15);
      if ( (int)v3 >= 0 )
      {
        v7 = v15[0];
        v8 = *(int (__thiscall **)(_DWORD, void *, const PROPERTYKEY *, LPVOID *))(*(_DWORD *)v15[0] + 68);
        v13 = this + 13;
        CoTaskMemFree(this[13]);
        v3 = (void *)v8(v8, v7, &PKEY_ItemFolderPathDisplay, this + 13);
        if ( (int)v3 < 0 )
        {
          v14 = 0;
          LOBYTE(v16) = 1;
          v9 = *(int (__thiscall **)(_DWORD, LPVOID, void **))(*(_DWORD *)this[15] + 16);
          v3 = (void *)v9(v9, this[15], &v14);
          if ( (int)v3 >= 0 )
          {
            v10 = v14;
            v11 = *(int (__thiscall **)(_DWORD, void *, int, LPVOID *))(*(_DWORD *)v14 + 20);
            CoTaskMemFree(*v13);
            v3 = (void *)v11(v11, v10, -2147172352, v13);
          }
          ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v14);
        }
      }
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v15);
    }
    else
    {
      return v15[0];
    }
  }
  return v3;
}
