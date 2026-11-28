/*
 * XREFs of ?_GetSourceCreationDate@CConfirmationInterrupt@@AAEJPAPAG@Z @ 0x69BD5165
 * Callers:
 *     ?_GetMergeFolderInfo@CConfirmationInterrupt@@AAEJPAPAG@Z @ 0x69BD5052 (-_GetMergeFolderInfo@CConfirmationInterrupt@@AAEJPAPAG@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

HRESULT __thiscall CConfirmationInterrupt::_GetSourceCreationDate(CConfirmationInterrupt *this, unsigned __int16 **a2)
{
  HRESULT v2; // esi
  PROPVARIANT pvar; // [esp+14h] [ebp-24h] BYREF
  void *v6[5]; // [esp+24h] [ebp-14h] BYREF

  v6[0] = 0;
  *a2 = 0;
  v6[4] = 0;
  v2 = (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))this + 14))(
         ***((_DWORD ***)this + 14),
         *((_DWORD *)this + 14),
         &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         v6);
  if ( v2 >= 0 )
  {
    memset(&pvar, 0, sizeof(pvar));
    v2 = (*(int (__thiscall **)(_DWORD, void *, const PROPERTYKEY *, PROPVARIANT *))(*(_DWORD *)v6[0] + 52))(
           *(_DWORD *)(*(_DWORD *)v6[0] + 52),
           v6[0],
           &PKEY_DateCreated,
           &pvar);
    if ( v2 >= 0 )
    {
      v2 = 0;
      if ( !*((_DWORD *)this + 16) )
        v2 = PSGetPropertySystem(&_GUID_ca724e8a_c3e6_442b_88a4_6fb0db8035a3, (void **)this + 16);
      if ( v2 >= 0 )
      {
        v2 = (*(int (__thiscall **)(_DWORD, _DWORD, const PROPERTYKEY *, PROPVARIANT *, _DWORD, unsigned __int16 **))(**((_DWORD **)this + 16) + 32))(
               *(_DWORD *)(**((_DWORD **)this + 16) + 32),
               *((_DWORD *)this + 16),
               &PKEY_DateModified,
               &pvar,
               0,
               a2);
        if ( v2 >= 0 )
        {
          if ( !*a2 )
            v2 = -2147467259;
        }
        else
        {
          *a2 = 0;
        }
      }
      PropVariantClear(&pvar);
    }
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v6);
  return v2;
}
