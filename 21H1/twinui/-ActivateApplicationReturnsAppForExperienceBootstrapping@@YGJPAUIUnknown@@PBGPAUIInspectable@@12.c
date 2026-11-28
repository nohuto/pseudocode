/*
 * XREFs of ?ActivateApplicationReturnsAppForExperienceBootstrapping@@YGJPAUIUnknown@@PBGPAUIInspectable@@12W4ACTIVATEOPTIONSINTERNAL@@PAPAU2@@Z @ 0x1025A7FB
 * Callers:
 *     ?ActivateApplication@ComponentUIHostedActivationManager@@AAEJPAUIInspectable@@@Z @ 0x10313802 (-ActivateApplication@ComponentUIHostedActivationManager@@AAEJPAUIInspectable@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 */

int __fastcall ActivateApplicationReturnsAppForExperienceBootstrapping(
        _DWORD **a1,
        const WCHAR *a2,
        const unsigned __int16 *a3,
        const WCHAR *a4,
        int a5,
        int a6,
        _DWORD *a7)
{
  void *v8; // eax
  int v9; // esi
  int v10; // ebx
  int v11; // esi
  int v12; // eax
  const unsigned __int16 *v14; // [esp+0h] [ebp-6Ch]
  const unsigned __int16 *v15; // [esp+0h] [ebp-6Ch]
  unsigned __int16 **v16; // [esp+4h] [ebp-68h]
  unsigned __int16 **v17; // [esp+4h] [ebp-68h]
  int v18; // [esp+8h] [ebp-64h]
  _BYTE v19[4]; // [esp+10h] [ebp-5Ch] BYREF
  int v20; // [esp+14h] [ebp-58h]
  _DWORD *v21; // [esp+18h] [ebp-54h]
  PCWSTR v22; // [esp+1Ch] [ebp-50h] BYREF
  PCWSTR v23; // [esp+20h] [ebp-4Ch] BYREF
  const unsigned __int16 *v24; // [esp+24h] [ebp-48h]
  int v25; // [esp+28h] [ebp-44h] BYREF
  HSTRING_HEADER v26; // [esp+2Ch] [ebp-40h] BYREF
  int v27; // [esp+40h] [ebp-2Ch]
  HSTRING_HEADER v28; // [esp+44h] [ebp-28h] BYREF
  int v29; // [esp+58h] [ebp-14h]
  int v30; // [esp+68h] [ebp-4h]
  int retaddr; // [esp+70h] [ebp+4h]

  v24 = a3;
  v23 = a4;
  v20 = a5;
  v22 = a2;
  v21 = a7;
  v25 = 0;
  *a7 = 0;
  v30 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v25);
  v8 = (void *)((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**a1)(
                 **a1,
                 a1,
                 &_GUID_88022cb7_9496_4d1d_9425_6231cc1842ba,
                 &v25);
  v9 = (int)v8;
  if ( (int)v8 >= 0 )
  {
    v10 = v25;
    v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v26, &v23, v24, v14, v16);
    LOBYTE(v30) = 1;
    v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v28, &v22, v24, v15, v17);
    LOBYTE(v30) = 2;
    v9 = (*(int (__thiscall **)(_DWORD, int, _DWORD, const unsigned __int16 *, _DWORD, int, int, _DWORD, _DWORD, _DWORD, _BYTE *, _DWORD *))(*(_DWORD *)v10 + 24))(
           *(_DWORD *)(*(_DWORD *)v10 + 24),
           v10,
           *(_DWORD *)(v12 + 20),
           v24,
           *(_DWORD *)(v11 + 20),
           v20,
           a6,
           0,
           0,
           0,
           v19,
           v21);
    v29 = 0;
    LOBYTE(v30) = 0;
    v27 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      449,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
      v8,
      (unsigned int)v14,
      (const char *)v16,
      v18);
  }
  v30 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v25);
  return v9;
}
