/*
 * XREFs of ?Search@CWordWheel@@UAGJPBGK@Z @ 0x69CB4330
 * Callers:
 *     ?Search@CDefView@@UAGJPBGK@Z @ 0x69A44E00 (-Search@CDefView@@UAGJPBGK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

HRESULT __userpurge CWordWheel::Search@<eax>(
        int a1@<esi>,
        CWordWheel *this,
        const unsigned __int16 *a3,
        unsigned int a4)
{
  HRESULT v4; // edi
  LPVOID ppv; // [esp+4h] [ebp-Ch] BYREF
  LPVOID pv; // [esp+8h] [ebp-8h] BYREF
  void *v8; // [esp+Ch] [ebp-4h] BYREF

  v4 = -2147467259;
  if ( !a4 )
  {
    v4 = CoCreateInstance(&CLSID_SearchIDListFactory, 0, 1u, &_GUID_c0a6c367_c264_4385_a704_9088bdc3640e, &ppv);
    if ( v4 >= 0 )
    {
      v4 = (*(int (__thiscall **)(_DWORD, LPVOID, const unsigned __int16 *, const wchar_t *, _DWORD, _DWORD, LPVOID *, int))(*(_DWORD *)ppv + 28))(
             *(_DWORD *)(*(_DWORD *)ppv + 28),
             ppv,
             a3,
             L"item",
             0,
             0,
             &pv,
             a1);
      if ( v4 >= 0 )
      {
        v8 = 0;
        v4 = (*(int (__thiscall **)(_DWORD, char *, SID *, GUID *, void **))(*((_DWORD *)this + 1) + 12))(
               *(_DWORD *)(*((_DWORD *)this + 1) + 12),
               (char *)this + 4,
               &SID_STopLevelBrowser,
               &_GUID_000214e2_0000_0000_c000_000000000046,
               &v8);
        if ( v4 >= 0 )
          v4 = (*(int (__thiscall **)(_DWORD, void *, LPVOID, _DWORD))(*(_DWORD *)v8 + 44))(
                 *(_DWORD *)(*(_DWORD *)v8 + 44),
                 v8,
                 pv,
                 0);
        CoTaskMemFree(pv);
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v8);
      }
      (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
  }
  return v4;
}
