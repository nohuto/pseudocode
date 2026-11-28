/*
 * XREFs of ?QueryDynamicInfo@CAutoplayHandler@@UAGJPBGKPAPAGPAH@Z @ 0x69B506F0
 * Callers:
 *     ?InitializeDynamic@CAutoplayHandler@@UAGJPBG0K@Z @ 0x69B4F9E0 (-InitializeDynamic@CAutoplayHandler@@UAGJPBG0K@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_GetHandlerQuerySource@CAutoplayHandler@@AAEJPAPAUIQuerySource@@PAPAUHKEY__@@@Z @ 0x69B5251B (-_GetHandlerQuerySource@CAutoplayHandler@@AAEJPAPAUIQuerySource@@PAPAUHKEY__@@@Z.c)
 */

HRESULT __stdcall CAutoplayHandler::QueryDynamicInfo(
        CAutoplayHandler *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        unsigned __int16 **a4,
        int *a5)
{
  HRESULT HandlerQuerySource; // edi
  struct IQuerySource *v7; // [esp+18h] [ebp-2Ch] BYREF
  LPCOLESTR lpsz; // [esp+1Ch] [ebp-28h] BYREF
  CLSID pclsid; // [esp+20h] [ebp-24h] BYREF
  LPVOID ppv; // [esp+30h] [ebp-14h] BYREF
  int v11; // [esp+40h] [ebp-4h]

  ppv = this;
  v7 = 0;
  *a4 = 0;
  *a5 = 0;
  v11 = 0;
  HandlerQuerySource = CAutoplayHandler::_GetHandlerQuerySource(this, &v7, 0);
  if ( HandlerQuerySource >= 0 )
  {
    HandlerQuerySource = (*(int (__thiscall **)(_DWORD, struct IQuerySource *, _DWORD, const wchar_t *, LPCOLESTR *))(*(_DWORD *)v7 + 16))(
                           *(_DWORD *)(*(_DWORD *)v7 + 16),
                           v7,
                           *((_DWORD *)ppv + 2),
                           L"DynamicHWHandlerCLSID",
                           &lpsz);
    if ( HandlerQuerySource < 0 )
    {
      HandlerQuerySource = 0;
    }
    else
    {
      *a5 = 1;
      if ( a2 )
      {
        HandlerQuerySource = CLSIDFromString(lpsz, &pclsid);
        if ( HandlerQuerySource >= 0 )
        {
          ppv = 0;
          LOBYTE(v11) = 1;
          HandlerQuerySource = CoCreateInstance(&pclsid, 0, 5u, &_GUID_dc2601d7_059e_42fc_a09d_2afd21b6d5f7, &ppv);
          if ( HandlerQuerySource >= 0 )
            HandlerQuerySource = (*(int (__thiscall **)(_DWORD, LPVOID, const unsigned __int16 *, unsigned int, unsigned __int16 **))(*(_DWORD *)ppv + 12))(
                                   *(_DWORD *)(*(_DWORD *)ppv + 12),
                                   ppv,
                                   a2,
                                   a3,
                                   a4);
          LOBYTE(v11) = 2;
          if ( ppv )
            (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
          LOBYTE(v11) = 0;
        }
      }
      CoTaskMemFree((LPVOID)lpsz);
    }
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v7);
  return HandlerQuerySource;
}
