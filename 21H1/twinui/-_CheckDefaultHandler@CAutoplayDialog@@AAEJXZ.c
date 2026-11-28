/*
 * XREFs of ?_CheckDefaultHandler@CAutoplayDialog@@AAEJXZ @ 0x101D1A60
 * Callers:
 *     ?OnInitDialog@CAutoplayDialog@@MAEJIJ@Z @ 0x101CFE50 (-OnInitDialog@CAutoplayDialog@@MAEJIJ@Z.c)
 *     ?_OnSniffComplete@CAutoplayDialog@@AAEJK@Z @ 0x101D263A (-_OnSniffComplete@CAutoplayDialog@@AAEJK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

HRESULT __thiscall CAutoplayDialog::_CheckDefaultHandler(CAutoplayDialog *this)
{
  HRESULT v2; // esi
  const WCHAR *v3; // eax
  int v4; // eax
  void *v6; // [esp-4h] [ebp-14h]
  LPVOID ppv; // [esp+Ch] [ebp-4h] BYREF

  v2 = 0;
  v3 = (const WCHAR *)*((_DWORD *)this + 60);
  if ( v3 )
  {
    if ( !StrCmpW(v3, L"MSPromptEachTime") )
    {
      *((_DWORD *)this + 57) |= 8u;
      *((_DWORD *)this + 68) = 1;
LABEL_5:
      CoTaskMemFree(*((LPVOID *)this + 60));
      *((_DWORD *)this + 60) = 0;
      return v2;
    }
    if ( (*((_BYTE *)this + 228) & 1) != 0 )
      goto LABEL_5;
    ppv = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
    v2 = CoCreateInstance(&CLSID_AutoplayHandler, 0, 3u, &_GUID_386c2144_86af_4091_8fea_a300c901d655, &ppv);
    if ( v2 < 0 )
    {
LABEL_13:
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
      return v2;
    }
    v4 = (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD, _DWORD, _DWORD))(*(_DWORD *)ppv + 116))(
           *(_DWORD *)(*(_DWORD *)ppv + 116),
           ppv,
           *((_DWORD *)this + 60),
           *((_DWORD *)this + 59),
           *((_DWORD *)this + 61));
    v2 = v4;
    if ( v4 )
    {
      v6 = (void *)*((_DWORD *)this + 60);
      if ( v4 != 1 )
      {
        v2 = (*(int (__thiscall **)(_DWORD, LPVOID, void *))(*(_DWORD *)ppv + 12))(
               *(_DWORD *)(*(_DWORD *)ppv + 12),
               ppv,
               v6);
        if ( v2 >= 0 )
          goto LABEL_10;
        v6 = (void *)*((_DWORD *)this + 60);
      }
      CoTaskMemFree(v6);
      *((_DWORD *)this + 60) = 0;
      goto LABEL_13;
    }
LABEL_10:
    *((_DWORD *)this + 58) = 1;
    goto LABEL_13;
  }
  return v2;
}
