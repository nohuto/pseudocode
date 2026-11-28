/*
 * XREFs of ?_AddToRegistrationList@CItemHandlerCache@@AAEJPAUIShellItem@@H@Z @ 0x69BB0330
 * Callers:
 *     ?_RegisterNotifications@CItemHandlerCache@@AAEJPAUHANDLERINFO@@@Z @ 0x69BB0E11 (-_RegisterNotifications@CItemHandlerCache@@AAEJPAUHANDLERINFO@@@Z.c)
 * Callees:
 *     _DSA_Create@8 @ 0x699165C0 (_DSA_Create@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SafeReleaseMarshalInterface@@YGXPAPAUIStream@@@Z @ 0x69A76E22 (-SafeReleaseMarshalInterface@@YGXPAPAUIStream@@@Z.c)
 *     ?_AlreadyPresentInRegistrationList@CItemHandlerCache@@AAEHPAUIShellItem@@@Z @ 0x69BB051F (-_AlreadyPresentInRegistrationList@CItemHandlerCache@@AAEHPAUIShellItem@@@Z.c)
 */

HRESULT __thiscall CItemHandlerCache::_AddToRegistrationList(CItemHandlerCache *this, struct IShellItem *pUnk, int a3)
{
  _RTL_CRITICAL_SECTION *v4; // ebx
  HDSA v5; // eax
  int v6; // eax
  HRESULT result; // eax
  UINT v8; // [esp+0h] [ebp-28h]
  ULONG_PTR *v9; // [esp+4h] [ebp-24h]
  _DWORD wParam[3]; // [esp+Ch] [ebp-1Ch] BYREF
  LPSTREAM ppStm; // [esp+18h] [ebp-10h] BYREF
  UINT fuFlags; // [esp+1Ch] [ebp-Ch] BYREF
  int v13; // [esp+20h] [ebp-8h] BYREF

  v4 = (_RTL_CRITICAL_SECTION *)((char *)this + 16);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  if ( *((_DWORD *)this + 11) || (v5 = DSA_Create(8, 10), (*((_DWORD *)this + 11) = v5) != 0) )
    v6 = 0;
  else
    v6 = -2147024882;
  v13 = v6;
  ppStm = (LPSTREAM)CItemHandlerCache::_AlreadyPresentInRegistrationList(this, pUnk);
  LeaveCriticalSection(v4);
  result = v13;
  if ( v13 >= 0 && !ppStm )
  {
    result = CoMarshalInterThreadInterfaceInStream(&IID_IShellItem, (LPUNKNOWN)pUnk, &ppStm);
    v13 = result;
    if ( result >= 0 )
    {
      wParam[0] = ppStm;
      wParam[1] = a3;
      wParam[2] = &v13;
      if ( !(unsigned int)SendMessageTimeoutW(
                            (HWND)*((_DWORD *)this + 3),
                            0x402u,
                            (unsigned int)wParam,
                            0xEA6000000019LL,
                            (UINT)&fuFlags,
                            v8,
                            v9) )
        SafeReleaseMarshalInterface(&ppStm);
      return v13;
    }
  }
  return result;
}
