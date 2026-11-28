/*
 * XREFs of ??$CreateInstance@UISplashScreenUI@@@CAgileObjectContainer@@SGJPAUISplashScreenUI@@PAPAV0@@Z @ 0x103A5BB6
 * Callers:
 *     ?Init@CSplashScreenUIController@@QAEJ_N@Z @ 0x103A69FF (-Init@CSplashScreenUIController@@QAEJ_N@Z.c)
 *     ?_LoadImageAsync@CSplashScreenUIController@@AAEJXZ @ 0x103A6DF4 (-_LoadImageAsync@CSplashScreenUIController@@AAEJXZ.c)
 * Callees:
 *     ?SHCoGetApartmentId@@YGJPAK@Z @ 0x100A9DF6 (-SHCoGetApartmentId@@YGJPAK@Z.c)
 *     ?Initialize@AgileGitPtr@@QAEJW4AgileReferenceOptions@@ABU_GUID@@PAUIUnknown@@@Z @ 0x100AB4CA (-Initialize@AgileGitPtr@@QAEJW4AgileReferenceOptions@@ABU_GUID@@PAUIUnknown@@@Z.c)
 *     ?Marshal@GlobalInterfaceTable@@SGJPAUIUnknown@@ABU_GUID@@PAK@Z @ 0x100D0AF9 (-Marshal@GlobalInterfaceTable@@SGJPAUIUnknown@@ABU_GUID@@PAK@Z.c)
 *     ?Release@CAgileObjectContainer@@QAEKXZ @ 0x1011C051 (-Release@CAgileObjectContainer@@QAEKXZ.c)
 *     ??0CAgileObjectContainer@@IAE@PAUIUnknown@@K@Z @ 0x1011C075 (--0CAgileObjectContainer@@IAE@PAUIUnknown@@K@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x10127A0F (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

int __fastcall CAgileObjectContainer::CreateInstance<ISplashScreenUI>(struct IUnknown *a1, CAgileObjectContainer **a2)
{
  CAgileObjectContainer *v3; // esi
  HRESULT ApartmentId; // edi
  CAgileObjectContainer *v5; // eax
  enum AgileReferenceOptions v6; // ecx
  const struct _GUID *v8; // [esp+0h] [ebp-28h]
  unsigned int *v9; // [esp+4h] [ebp-24h]
  DWORD v11[3]; // [esp+18h] [ebp-10h] BYREF
  int v12; // [esp+24h] [ebp-4h]

  v3 = 0;
  *a2 = 0;
  ApartmentId = SHCoGetApartmentId(v11);
  if ( ApartmentId >= 0 )
  {
    v5 = (CAgileObjectContainer *)operator new(0x18u);
    v12 = 0;
    if ( v5 )
      v3 = CAgileObjectContainer::CAgileObjectContainer(v5, a1, v11[0]);
    v12 = -1;
    if ( v3 )
    {
      ApartmentId = GlobalInterfaceTable::Marshal(
                      (int)&_GUID_0f64855d_c4ad_4801_8a03_2ab1bec2ad7f,
                      (int)a1,
                      (struct IUnknown *)v3 + 4,
                      v8,
                      v9);
      if ( ApartmentId >= 0 )
      {
        ApartmentId = AgileGitPtr::Initialize(
                        (CAgileObjectContainer *)((char *)v3 + 8),
                        v6,
                        &_GUID_0f64855d_c4ad_4801_8a03_2ab1bec2ad7f,
                        a1);
        if ( ApartmentId >= 0 )
        {
          *a2 = v3;
          _InterlockedIncrement((volatile signed __int32 *)v3);
        }
      }
      CAgileObjectContainer::Release(v3);
    }
    else
    {
      return -2147024882;
    }
  }
  return ApartmentId;
}
