/*
 * XREFs of ?GetPropertyPath@WindowsTip@UI@Internal@Windows@@YGJABQAU?$IMapView@PAUHSTRING__@@PAVTargetedContentValue@TargetedContent@Services@Windows@@@Collections@Foundation@4@PBGPAPAUHSTRING__@@@Z @ 0x103985EA
 * Callers:
 *     ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QAEJPBG0@Z @ 0x1039A2D3 (-RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QAEJPBG0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __fastcall Windows::Internal::UI::WindowsTip::GetPropertyPath(_DWORD *a1, const WCHAR *a2, HSTRING *a3)
{
  int v4; // eax
  int v5; // esi
  int v6; // edx
  int v7; // eax
  void *v8; // eax
  int v9; // esi
  void *v10; // eax
  HSTRING v11; // eax
  HSTRING v12; // ecx
  const unsigned __int16 *v14; // [esp+0h] [ebp-54h]
  const unsigned __int16 *v15; // [esp+0h] [ebp-54h]
  unsigned int v16; // [esp+0h] [ebp-54h]
  unsigned __int16 **v17; // [esp+4h] [ebp-50h]
  char *v18; // [esp+4h] [ebp-50h]
  const char *v19; // [esp+4h] [ebp-50h]
  int v20; // [esp+8h] [ebp-4Ch]
  const unsigned __int16 *v21; // [esp+Ch] [ebp-48h] BYREF
  int v22; // [esp+10h] [ebp-44h] BYREF
  HSTRING string; // [esp+14h] [ebp-40h] BYREF
  char v24; // [esp+1Bh] [ebp-39h] BYREF
  HSTRING_HEADER v25; // [esp+1Ch] [ebp-38h] BYREF
  HSTRING_HEADER v26; // [esp+34h] [ebp-20h] BYREF
  int retaddr; // [esp+58h] [ebp+4h]

  v21 = (const unsigned __int16 *)a2;
  *a3 = 0;
  v4 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
         &v26,
         (PCWSTR *)&v21,
         (const unsigned __int16 *)a2,
         v14,
         v17);
  v5 = (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, char *))(*(_DWORD *)*a1 + 32))(
         *(_DWORD *)(*(_DWORD *)*a1 + 32),
         *a1,
         *(_DWORD *)(v4 + 20),
         &v24);
  if ( v5 < 0 )
  {
    v6 = 656;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      v6,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (void *)v5,
      (unsigned int)v15,
      v18,
      v20);
    return v5;
  }
  if ( !v24 )
  {
    v5 = -2147023728;
    v6 = 657;
    goto LABEL_3;
  }
  v22 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v22);
  v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
         &v25,
         (PCWSTR *)&v21,
         v21,
         v15,
         (unsigned __int16 **)v18);
  v8 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, int *))(*(_DWORD *)*a1 + 24))(
                 *(_DWORD *)(*(_DWORD *)*a1 + 24),
                 *a1,
                 *(_DWORD *)(v7 + 20),
                 &v22);
  v5 = (int)v8;
  if ( (int)v8 >= 0 )
  {
    v9 = v22;
    WindowsDeleteString(0);
    string = 0;
    v10 = (void *)(*(int (__thiscall **)(_DWORD, int, HSTRING *))(*(_DWORD *)v9 + 28))(
                    *(_DWORD *)(*(_DWORD *)v9 + 28),
                    v9,
                    &string);
    v5 = (int)v10;
    if ( (int)v10 >= 0 )
    {
      v12 = string;
      v11 = 0;
      string = 0;
      v5 = 0;
      *a3 = v12;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        662,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        v10,
        v16,
        v19,
        v20);
      v11 = string;
    }
    WindowsDeleteString(v11);
    string = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      660,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      v8,
      v16,
      v19,
      v20);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v22);
  return v5;
}
