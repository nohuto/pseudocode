/*
 * XREFs of ?ControlLostHelper@CompactOverlayPositioner@@AAEJPAUIApplicationView@@@Z @ 0x100B9F15
 * Callers:
 *     ?ViewClosed@CompactOverlayPositioner@@UAGJPAUIApplicationView@@@Z @ 0x100B9EF0 (-ViewClosed@CompactOverlayPositioner@@UAGJPAUIApplicationView@@@Z.c)
 *     ?ControlLostHelper@CompactOverlayPositioner@@AAEJPAUIObjectArray@@@Z @ 0x101EB457 (-ControlLostHelper@CompactOverlayPositioner@@AAEJPAUIObjectArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?UpdateCompactOverlayPresence@CompactOverlayManager@@UAGJH@Z @ 0x100B9FB0 (-UpdateCompactOverlayPresence@CompactOverlayManager@@UAGJH@Z.c)
 *     ?EnsureSizePreferenceCleared@CompactOverlayPositioner@@UAGJPAUIApplicationView@@@Z @ 0x100B9FE0 (-EnsureSizePreferenceCleared@CompactOverlayPositioner@@UAGJPAUIApplicationView@@@Z.c)
 *     ?SHIsSameObject@@YGHPAUIUnknown@@0@Z @ 0x100C1E77 (-SHIsSameObject@@YGHPAUIUnknown@@0@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void *__thiscall CompactOverlayPositioner::ControlLostHelper(
        CompactOverlayPositioner *this,
        struct IApplicationView *a2)
{
  CompactOverlayPositioner *v3; // ecx
  int (__stdcall *v4)(CompactOverlayPositioner *__hidden, struct IApplicationView *); // esi
  int v5; // eax
  void *v6; // esi
  int *v7; // edi
  int *v8; // edi
  CompactOverlayManager *v9; // edx
  int (__stdcall *v10)(CompactOverlayManager *__hidden, int); // esi
  int v11; // eax
  int **v13; // eax
  int *v14; // esi
  int **v15; // eax
  int *v16; // esi
  BOOL v17; // [esp-4h] [ebp-24h]
  struct IUnknown *v18; // [esp+0h] [ebp-20h]
  struct IUnknown *v19; // [esp+4h] [ebp-1Ch]
  int v20; // [esp+8h] [ebp-18h]
  int **v21; // [esp+10h] [ebp-10h]
  int **v22; // [esp+10h] [ebp-10h]

  v3 = (CompactOverlayPositioner *)((char *)this + 44);
  v4 = *(int (__stdcall **)(CompactOverlayPositioner *__hidden, struct IApplicationView *))(*(_DWORD *)v3 + 56);
  if ( v4 == CompactOverlayPositioner::EnsureSizePreferenceCleared )
    v5 = CompactOverlayPositioner::EnsureSizePreferenceCleared(v3, a2);
  else
    v5 = ((int (__thiscall *)(_DWORD, CompactOverlayPositioner *, struct IApplicationView *))v4)(
           *(_DWORD *)(*(_DWORD *)v3 + 56),
           v3,
           a2);
  v6 = (void *)v5;
  if ( v5 >= 0 )
  {
    v21 = (int **)*((_DWORD *)this + 24);
    v7 = *v21;
    while ( v7 != (int *)v21 )
    {
      if ( SHIsSameObject(v18, v19) )
      {
        v13 = (int **)v7[1];
        v14 = v7;
        v7 = (int *)*v7;
        *v13 = v7;
        v7[1] = (int)v13;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v14 + 2);
        operator delete(v14);
        --*((_DWORD *)this + 25);
      }
      else
      {
        v7 = (int *)*v7;
      }
    }
    v22 = (int **)*((_DWORD *)this + 20);
    v8 = *v22;
    while ( v8 != (int *)v22 )
    {
      if ( SHIsSameObject(v18, v19) )
      {
        v15 = (int **)v8[1];
        v16 = v8;
        v8 = (int *)*v8;
        *v15 = v8;
        v8[1] = (int)v15;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v16 + 2);
        operator delete(v16);
        --*((_DWORD *)this + 21);
      }
      else
      {
        v8 = (int *)*v8;
      }
    }
    v9 = (CompactOverlayManager *)*((_DWORD *)this + 16);
    v17 = *((_DWORD *)this + 21) != 0;
    v10 = *(int (__stdcall **)(CompactOverlayManager *__hidden, int))(*(_DWORD *)v9 + 12);
    v11 = v10 == CompactOverlayManager::UpdateCompactOverlayPresence
        ? CompactOverlayManager::UpdateCompactOverlayPresence(v9, v17)
        : ((int (__thiscall *)(_DWORD, CompactOverlayManager *, BOOL))v10)(*(_DWORD *)(*(_DWORD *)v9 + 12), v9, v17);
    v6 = (void *)v11;
    if ( v11 >= 0 )
      return 0;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
    v6,
    (unsigned int)v18,
    (const char *)v19,
    v20);
  return v6;
}
