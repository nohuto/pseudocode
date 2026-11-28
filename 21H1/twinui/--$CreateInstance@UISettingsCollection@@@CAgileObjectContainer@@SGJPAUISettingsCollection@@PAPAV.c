/*
 * XREFs of ??$CreateInstance@UISettingsCollection@@@CAgileObjectContainer@@SGJPAUISettingsCollection@@PAPAV0@@Z @ 0x10401482
 * Callers:
 *     ?Initialize@PermissionsProvider@@IAEJPAUISettingsProvider@@PAVAppInfo@@ABU_GUID@@@Z @ 0x10401700 (-Initialize@PermissionsProvider@@IAEJPAUISettingsProvider@@PAVAppInfo@@ABU_GUID@@@Z.c)
 * Callees:
 *     ?SHCoGetApartmentId@@YGJPAK@Z @ 0x100A9DF6 (-SHCoGetApartmentId@@YGJPAK@Z.c)
 *     ?Initialize@AgileGitPtr@@QAEJW4AgileReferenceOptions@@ABU_GUID@@PAUIUnknown@@@Z @ 0x100AB4CA (-Initialize@AgileGitPtr@@QAEJW4AgileReferenceOptions@@ABU_GUID@@PAUIUnknown@@@Z.c)
 *     ?Marshal@GlobalInterfaceTable@@SGJPAUIUnknown@@ABU_GUID@@PAK@Z @ 0x100D0AF9 (-Marshal@GlobalInterfaceTable@@SGJPAUIUnknown@@ABU_GUID@@PAK@Z.c)
 *     ?Release@CAgileObjectContainer@@QAEKXZ @ 0x1011C051 (-Release@CAgileObjectContainer@@QAEKXZ.c)
 *     ??0CAgileObjectContainer@@IAE@PAUIUnknown@@K@Z @ 0x1011C075 (--0CAgileObjectContainer@@IAE@PAUIUnknown@@K@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

HRESULT __fastcall CAgileObjectContainer::CreateInstance<ISettingsCollection>(
        struct IUnknown *a1,
        CAgileObjectContainer **a2)
{
  CAgileObjectContainer *v3; // esi
  HRESULT ApartmentId; // edi
  CAgileObjectContainer *v5; // eax
  enum AgileReferenceOptions v6; // ecx
  const struct _GUID *v8; // [esp+0h] [ebp-14h]
  unsigned int *v9; // [esp+4h] [ebp-10h]
  unsigned int v11; // [esp+10h] [ebp-4h] BYREF

  v3 = 0;
  *a2 = 0;
  ApartmentId = SHCoGetApartmentId(&v11);
  if ( ApartmentId >= 0 )
  {
    v5 = (CAgileObjectContainer *)operator new(0x18u);
    if ( v5 )
      v3 = CAgileObjectContainer::CAgileObjectContainer(v5, a1, v11);
    if ( v3 )
    {
      ApartmentId = GlobalInterfaceTable::Marshal(
                      (int)&_GUID_62948522_8857_4c63_9b85_8fff20128f6a,
                      (int)a1,
                      (struct IUnknown *)v3 + 4,
                      v8,
                      v9);
      if ( ApartmentId >= 0 )
      {
        ApartmentId = AgileGitPtr::Initialize(
                        (CAgileObjectContainer *)((char *)v3 + 8),
                        v6,
                        &_GUID_62948522_8857_4c63_9b85_8fff20128f6a,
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
