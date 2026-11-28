/*
 * XREFs of ?_ToggleDebuggingMode@OOBEExperienceManager@@AAEJ_N@Z @ 0x102FE727
 * Callers:
 *     _lambda_445aac687b0672c412d02dfec8e2922e_::operator() @ 0x1014562E (_lambda_445aac687b0672c412d02dfec8e2922e_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x100A8C90 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?_UpdateWindowPositionAndBand@FullscreenCXHExperienceManagerBase@@IAEJPAUHWND__@@@Z @ 0x1030003A (-_UpdateWindowPositionAndBand@FullscreenCXHExperienceManagerBase@@IAEJPAUHWND__@@@Z.c)
 */

void *__thiscall OOBEExperienceManager::_ToggleDebuggingMode(OOBEExperienceManager *this, bool a2)
{
  char *v3; // esi
  _DWORD **v4; // esi
  void *v5; // eax
  void *v6; // esi
  void *updated; // eax
  unsigned int v9; // [esp+0h] [ebp-34h]
  const char *v10; // [esp+4h] [ebp-30h]
  int v11; // [esp+8h] [ebp-2Ch]
  void (__stdcall *v12)(PSRWLOCK); // [esp+10h] [ebp-24h] BYREF
  char *v13; // [esp+14h] [ebp-20h] BYREF
  void (__stdcall *v14)(PSRWLOCK); // [esp+18h] [ebp-1Ch] BYREF
  char *v15; // [esp+1Ch] [ebp-18h] BYREF
  _DWORD **v16; // [esp+20h] [ebp-14h] BYREF
  int v17[3]; // [esp+24h] [ebp-10h] BYREF
  int v18; // [esp+30h] [ebp-4h]
  int retaddr; // [esp+38h] [ebp+4h]

  v3 = (char *)this + 176;
  AcquireSRWLockExclusive((PSRWLOCK)this + 44);
  *((_BYTE *)this + 180) = a2;
  if ( v3 )
  {
    v15 = v3;
    v14 = ReleaseSRWLockExclusive;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v14, &v15);
  }
  v16 = 0;
  v18 = 0;
  AcquireSRWLockShared((PSRWLOCK)this + 22);
  Microsoft::WRL::ComPtr<IApplicationView>::operator=((int *)&v16, (int *)this + 23);
  if ( this != (OOBEExperienceManager *)-88 )
  {
    v13 = (char *)this + 88;
    v12 = ReleaseSRWLockShared;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v12, &v13);
  }
  v4 = v16;
  if ( v16 )
  {
    v17[0] = 0;
    LOBYTE(v18) = 1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v17);
    if ( ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**v4)(
           **v4,
           v4,
           &_GUID_054da1f8_65a1_4805_9902_ca6561227524,
           v17) >= 0 )
    {
      v5 = (void *)(*(int (__thiscall **)(_DWORD, int, bool))(*(_DWORD *)v17[0] + 12))(
                     *(_DWORD *)(*(_DWORD *)v17[0] + 12),
                     v17[0],
                     a2);
      v6 = v5;
      if ( (int)v5 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          262,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
          v5,
          v9,
          v10,
          v11);
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v17);
        goto LABEL_13;
      }
    }
    LOBYTE(v18) = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v17);
  }
  updated = (void *)FullscreenCXHExperienceManagerBase::_UpdateWindowPositionAndBand(
                      (OOBEExperienceManager *)((char *)this + 8),
                      (HWND)(!a2 - 2));
  v6 = updated;
  if ( (int)updated >= 0 )
    v6 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      266,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
      updated,
      v9,
      v10,
      v11);
LABEL_13:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v16);
  return v6;
}
