/*
 * XREFs of ?SetFocusToAnchorUI@CSoftLandingExperienceManager@@AAEXXZ @ 0x1024A5B1
 * Callers:
 *     ?FocusHotkeyInvoked@CSoftLandingExperienceManager@@UAGJXZ @ 0x10248D40 (-FocusHotkeyInvoked@CSoftLandingExperienceManager@@UAGJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     __ftol2_sse @ 0x10153DB1 (__ftol2_sse.c)
 */

void __thiscall CSoftLandingExperienceManager::SetFocusToAnchorUI(CSoftLandingExperienceManager *this)
{
  void *v2; // eax
  HWND v3; // eax
  HWND Ancestor; // esi
  bool v5; // zf
  LPVOID v6; // esi
  int v7; // eax
  int (__thiscall *v8)(_DWORD, LPVOID, LONG, LONG, int *); // edi
  void *v9; // eax
  int (__thiscall *v10)(_DWORD, LPVOID, _DWORD, int *); // edi
  POINT v11; // [esp-8h] [ebp-34h]
  unsigned int v12; // [esp+0h] [ebp-2Ch]
  const char *v13; // [esp+4h] [ebp-28h]
  int v14; // [esp+8h] [ebp-24h]
  LONG v15; // [esp+10h] [ebp-1Ch]
  LONG y; // [esp+14h] [ebp-18h]
  LPVOID ppv; // [esp+18h] [ebp-14h] BYREF
  int v18[3]; // [esp+1Ch] [ebp-10h] BYREF
  int v19; // [esp+28h] [ebp-4h]
  void *retaddr; // [esp+30h] [ebp+4h]

  ppv = 0;
  v19 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  v2 = (void *)CoCreateInstance(&CLSID_CUIAutomation, 0, 1u, &_GUID_30cbe57d_d9d0_452a_ab13_7ac5ac4825ee, &ppv);
  if ( (int)v2 >= 0 )
  {
    v15 = (int)(*((float *)this + 64) * 0.5 + *((float *)this + 62));
    v11.y = (int)(0.5 * *((float *)this + 65) + *((float *)this + 63));
    v11.x = v15;
    y = v11.y;
    v3 = WindowFromPoint(v11);
    v18[0] = 0;
    LOBYTE(v19) = 1;
    Ancestor = GetAncestor(v3, 2u);
    v5 = Ancestor == GetAncestor(*((HWND *)this + 71), 2u);
    v6 = ppv;
    v7 = *(_DWORD *)ppv;
    if ( v5 )
    {
      v8 = *(int (__thiscall **)(_DWORD, LPVOID, LONG, LONG, int *))(v7 + 28);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v18);
      v9 = (void *)v8(v8, v6, v15, y, v18);
      if ( (int)v9 < 0 )
        goto LABEL_7;
    }
    else
    {
      v10 = *(int (__thiscall **)(_DWORD, LPVOID, _DWORD, int *))(v7 + 24);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v18);
      v9 = (void *)v10(v10, v6, *((_DWORD *)this + 71), v18);
      if ( (int)v9 < 0 )
      {
LABEL_7:
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
          v9,
          v12,
          v13,
          v14);
LABEL_9:
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v18);
        goto LABEL_10;
      }
    }
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v18[0] + 12))(*(_DWORD *)(*(_DWORD *)v18[0] + 12), v18[0]);
    goto LABEL_9;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
    v2,
    v12,
    v13,
    v14);
LABEL_10:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
}
