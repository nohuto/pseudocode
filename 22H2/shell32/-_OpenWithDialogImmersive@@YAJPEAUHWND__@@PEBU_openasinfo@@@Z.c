/*
 * XREFs of ?_OpenWithDialogImmersive@@YAJPEAUHWND__@@PEBU_openasinfo@@@Z @ 0x1801E8A10
 * Callers:
 *     ?OpenAs_RunDLLW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z @ 0x1801E7CD0 (-OpenAs_RunDLLW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z.c)
 *     SHOpenWithDialog @ 0x1801E8D00 (SHOpenWithDialog.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x180078E50 (-SHCoInitialize@@YAJXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?SHExtCoCreateLocalServerFromRegKey@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x1801E7F88 (-SHExtCoCreateLocalServerFromRegKey@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _OpenWithDialogImmersive(HWND a1, const struct _openasinfo *a2)
{
  HRESULT v4; // ebx
  const struct _GUID *v5; // r8
  int LocalServerFromRegKey; // edi
  const unsigned __int16 *v7; // rdx
  unsigned int v8; // esi
  const unsigned __int16 *oaifInFlags; // rcx
  IUnknown *pUnk; // [rsp+30h] [rbp-28h] BYREF

  v4 = SHCoInitialize();
  LocalServerFromRegKey = v4;
  if ( v4 >= 0 )
  {
    oaifInFlags = (const unsigned __int16 *)(unsigned int)a2->oaifInFlags;
    v7 = (const unsigned __int16 *)(~(unsigned __int8)a2->oaifInFlags & 4 | 0x40u);
    v8 = ~(unsigned __int8)a2->oaifInFlags & 4 | 0x48;
    LOBYTE(oaifInFlags) = (unsigned __int8)oaifInFlags & 0xC0;
    if ( !(_BYTE)oaifInFlags )
      v8 = ~(unsigned __int8)a2->oaifInFlags & 4 | 0x40;
    pUnk = 0LL;
    LocalServerFromRegKey = SHExtCoCreateLocalServerFromRegKey(oaifInFlags, v7, v5, (void **)&pUnk);
    if ( LocalServerFromRegKey >= 0 )
    {
      CoAllowSetForegroundWindow(pUnk, 0LL);
      LocalServerFromRegKey = ((__int64 (__fastcall *)(IUnknown *, HWND, LPCWSTR, _QWORD))pUnk->lpVtbl[1].QueryInterface)(
                                pUnk,
                                a1,
                                a2->pcszFile,
                                v8);
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&pUnk);
  }
  if ( !v4 )
    CoUninitialize();
  return (unsigned int)LocalServerFromRegKey;
}
