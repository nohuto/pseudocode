/*
 * XREFs of ??$ActivateInstance@UIContact2@Contacts@ApplicationModel@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUIContact2@Contacts@ApplicationModel@1@@Z @ 0x10222EED
 * Callers:
 *     ?_CreateItemFromConnectedServiceAccount@PostContactActionControl@Internal@Contacts@ApplicationModel@Windows@@MAEJPAUIContactConnectedServiceAccount@345@W4ContactServiceActions@2345@PAU?$IMapView@PAUHSTRING__@@PAUIInspectable@@@Collections@Foundation@5@PAUIContactPreferenceManager@2345@PAPAUIContactActionControlItem@2345@@Z @ 0x10227600 (-_CreateItemFromConnectedServiceAccount@PostContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?_InitializeContactForAction@MessageContactActionControl@Internal@Contacts@ApplicationModel@Windows@@MAEJPAUIContact2@345@@Z @ 0x10228030 (-_InitializeContactForAction@MessageContactActionControl@Internal@Contacts@ApplicationModel@Wind.c)
 *     ?_InitializeContactForAction@EmailContactActionControl@Internal@Contacts@ApplicationModel@Windows@@MAEJPAUIContact2@345@@Z @ 0x102280B0 (-_InitializeContactForAction@EmailContactActionControl@Internal@Contacts@ApplicationModel@Window.c)
 *     ?_InitializeContactForAction@MapContactActionControl@Internal@Contacts@ApplicationModel@Windows@@MAEJPAUIContact2@345@@Z @ 0x102281B0 (-_InitializeContactForAction@MapContactActionControl@Internal@Contacts@ApplicationModel@Windows@.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _memcmp @ 0x10127CA8 (_memcmp.c)
 */

int __usercall Windows::Foundation::ActivateInstance<Windows::ApplicationModel::Contacts::IContact2>@<eax>(
        _DWORD *a1@<edx>,
        int a2@<ecx>,
        int a3@<ebx>)
{
  int v4; // edi
  size_t v6; // [esp-8h] [ebp-14h]
  _DWORD **v7; // [esp+8h] [ebp-4h] BYREF

  *a1 = 0;
  v4 = RoActivateInstance(a2, &v7);
  if ( v4 >= 0 )
  {
    HIDWORD(v6) = a3;
    LODWORD(v6) = 16;
    if ( !memcmp(&_GUID_f312f365_bb77_4c94_802d_8328cee40c08, &_GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, v6) )
    {
      *a1 = v7;
    }
    else
    {
      v4 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, _DWORD *))**v7)(
             **v7,
             v7,
             &_GUID_f312f365_bb77_4c94_802d_8328cee40c08,
             a1);
      ((void (__thiscall *)(_DWORD, _DWORD **))(*v7)[2])((*v7)[2], v7);
    }
  }
  return v4;
}
