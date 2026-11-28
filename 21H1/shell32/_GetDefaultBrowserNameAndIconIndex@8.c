/*
 * XREFs of _GetDefaultBrowserNameAndIconIndex@8 @ 0x69CB826E
 * Callers:
 *     ?_GetDefaultBrowserTooltipAndIconIndex@CTryHarderItemInternet@@AAEJPAPAGPAH@Z @ 0x69A8C7F0 (-_GetDefaultBrowserTooltipAndIconIndex@CTryHarderItemInternet@@AAEJPAPAGPAH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHGetFileInfoW@20 @ 0x699138FB (_SHGetFileInfoW@20.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __fastcall GetDefaultBrowserNameAndIconIndex(char **a1, _DWORD *a2)
{
  HRESULT v3; // esi
  DWORD v4; // ecx
  unsigned int v5; // kr00_4
  UINT v7; // [esp+0h] [ebp-6E0h]
  UINT v8; // [esp+4h] [ebp-6DCh]
  int v9; // [esp+Ch] [ebp-6D4h] BYREF
  int v10; // [esp+10h] [ebp-6D0h] BYREF
  void *ppv; // [esp+14h] [ebp-6CCh] BYREF
  WCHAR pszPath[2]; // [esp+18h] [ebp-6C8h] BYREF
  int v13; // [esp+1Ch] [ebp-6C4h]
  _BYTE v14[520]; // [esp+2CCh] [ebp-414h] BYREF
  WCHAR v15[260]; // [esp+4D4h] [ebp-20Ch] BYREF

  v10 = (int)a2;
  if ( a1 )
    *a1 = 0;
  *a2 = -1;
  ppv = 0;
  v3 = AssocCreate(CLSID_QueryAssociations, &_GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57, &ppv);
  if ( v3 >= 0 )
  {
    v3 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, const wchar_t *, _DWORD, _DWORD))(*(_DWORD *)ppv + 12))(
           *(_DWORD *)(*(_DWORD *)ppv + 12),
           ppv,
           0,
           L"HTTP",
           0,
           0);
    if ( v3 >= 0 )
    {
      v9 = 260;
      v3 = (*(int (__thiscall **)(_DWORD, void *, int, int, _DWORD, _BYTE *, int *))(*(_DWORD *)ppv + 16))(
             *(_DWORD *)(*(_DWORD *)ppv + 16),
             ppv,
             64,
             2,
             0,
             v14,
             &v9);
      if ( v3 >= 0 )
      {
        v3 = -2147467259;
        if ( (unsigned int)SHGetFileInfoW(pszPath, v4, (SHFILEINFOW *)0x111, v7, v8) )
        {
          *(_DWORD *)v10 = v13;
          if ( a1 )
          {
            v10 = 260;
            v3 = (*(int (__thiscall **)(_DWORD, void *, int, int, _DWORD, WCHAR *, int *))(*(_DWORD *)ppv + 16))(
                   *(_DWORD *)(*(_DWORD *)ppv + 16),
                   ppv,
                   64,
                   4,
                   0,
                   v15,
                   &v10);
            if ( v3 >= 0 )
            {
              v5 = wcslen(v15);
              v3 = _AllocStringWorker<CTCoAllocPolicy>(v15, v5, v5, a1);
            }
          }
          if ( *(_DWORD *)pszPath )
            DestroyIcon(*(HICON *)pszPath);
        }
      }
    }
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppv);
  return v3;
}
