/*
 * XREFs of ?_OpenWithDialogImmersive@@YGJPAUHWND__@@PBU_openasinfo@@@Z @ 0x69A276AB
 * Callers:
 *     ?OpenAs_RunDLLW@@YGXPAUHWND__@@PAUHINSTANCE__@@PBGH@Z @ 0x69A26D10 (-OpenAs_RunDLLW@@YGXPAUHWND__@@PAUHINSTANCE__@@PBGH@Z.c)
 *     _SHOpenWithDialog@8 @ 0x69A278A0 (_SHOpenWithDialog@8.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHCoInitialize@@YGJXZ @ 0x69913601 (-SHCoInitialize@@YGJXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?SHExtCoCreateLocalServerFromRegKey@@YGJPBG0ABU_GUID@@PAPAX@Z @ 0x69A26EAD (-SHExtCoCreateLocalServerFromRegKey@@YGJPBG0ABU_GUID@@PAPAX@Z.c)
 */

HRESULT __fastcall _OpenWithDialogImmersive(int a1, _DWORD *a2)
{
  const unsigned __int16 *v3; // ecx
  HRESULT v4; // ebx
  HRESULT LocalServerFromRegKey; // esi
  bool v6; // zf
  int v7; // edi
  const struct _GUID *v9; // [esp+0h] [ebp-2Ch]
  void **v10; // [esp+4h] [ebp-28h]
  IUnknown *pUnk[5]; // [esp+18h] [ebp-14h] BYREF

  v4 = SHCoInitialize();
  LocalServerFromRegKey = v4;
  v6 = v4 == 0;
  if ( v4 >= 0 )
  {
    v7 = ~(unsigned __int8)a2[2] & 4 | 0x40;
    if ( (a2[2] & 0xC0) != 0 )
      v7 |= 8u;
    pUnk[0] = 0;
    pUnk[4] = 0;
    LocalServerFromRegKey = SHExtCoCreateLocalServerFromRegKey(v3, (LPVOID *)pUnk, v9, v10);
    if ( LocalServerFromRegKey >= 0 )
    {
      CoAllowSetForegroundWindow(pUnk[0], 0);
      LocalServerFromRegKey = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, int, _DWORD, int))pUnk[0]->__vftable[1].QueryInterface)(
                                pUnk[0]->__vftable[1].QueryInterface,
                                pUnk[0],
                                a1,
                                *a2,
                                v7);
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)pUnk);
    v6 = v4 == 0;
  }
  if ( v6 )
    CoUninitialize();
  return LocalServerFromRegKey;
}
