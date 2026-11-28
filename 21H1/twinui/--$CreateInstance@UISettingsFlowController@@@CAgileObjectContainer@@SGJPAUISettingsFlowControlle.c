/*
 * XREFs of ??$CreateInstance@UISettingsFlowController@@@CAgileObjectContainer@@SGJPAUISettingsFlowController@@PAPAV0@@Z @ 0x1011BFC3
 * Callers:
 *     ?_CreateControllerInUIThread@CSettingsFlow@@AAEJXZ @ 0x1011BF6A (-_CreateControllerInUIThread@CSettingsFlow@@AAEJXZ.c)
 * Callees:
 *     ?SHCoGetApartmentId@@YGJPAK@Z @ 0x100A9DF6 (-SHCoGetApartmentId@@YGJPAK@Z.c)
 *     ?Initialize@AgileGitPtr@@QAEJW4AgileReferenceOptions@@ABU_GUID@@PAUIUnknown@@@Z @ 0x100AB4CA (-Initialize@AgileGitPtr@@QAEJW4AgileReferenceOptions@@ABU_GUID@@PAUIUnknown@@@Z.c)
 *     ?Marshal@GlobalInterfaceTable@@SGJPAUIUnknown@@ABU_GUID@@PAK@Z @ 0x100D0AF9 (-Marshal@GlobalInterfaceTable@@SGJPAUIUnknown@@ABU_GUID@@PAK@Z.c)
 *     ?Release@CAgileObjectContainer@@QAEKXZ @ 0x1011C051 (-Release@CAgileObjectContainer@@QAEKXZ.c)
 *     ??0CAgileObjectContainer@@IAE@PAUIUnknown@@K@Z @ 0x1011C075 (--0CAgileObjectContainer@@IAE@PAUIUnknown@@K@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

HRESULT __fastcall CAgileObjectContainer::CreateInstance<ISettingsFlowController>(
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
    v5 = (CAgileObjectContainer *)operator new(0x18u, (const struct std::nothrow_t *)std::nothrow);
    if ( v5 )
      v3 = CAgileObjectContainer::CAgileObjectContainer(v5, a1, v11);
    if ( v3 )
    {
      ApartmentId = GlobalInterfaceTable::Marshal(
                      (int)&_GUID_87324ffd_bd0a_4de8_840a_b60e345a336f,
                      (int)a1,
                      (struct IUnknown *)v3 + 4,
                      v8,
                      v9);
      if ( ApartmentId >= 0 )
      {
        ApartmentId = AgileGitPtr::Initialize(
                        (CAgileObjectContainer *)((char *)v3 + 8),
                        v6,
                        &_GUID_87324ffd_bd0a_4de8_840a_b60e345a336f,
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
