/*
 * XREFs of ?FreeConnectionIPInfo@@YAXPEAPEAUConnectionIPInfo@@@Z @ 0x1800A1CE8
 * Callers:
 *     ?HandleNotification@CEthernetAdapterProperties@DataModel@SystemSettings@@UEAAXUListenerCallbackEventData@23@@Z @ 0x1800916B0 (-HandleNotification@CEthernetAdapterProperties@DataModel@SystemSettings@@UEAAXUListenerCallbackE.c)
 *     ??_ECEthernetAdapterProperties@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180091AA8 (--_ECEthernetAdapterProperties@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ?HandleNotification@CWifiAdapterProperties@DataModel@SystemSettings@@UEAAXUListenerCallbackEventData@23@@Z @ 0x18009C820 (-HandleNotification@CWifiAdapterProperties@DataModel@SystemSettings@@UEAAXUListenerCallbackEvent.c)
 *     ??_ECWifiAdapterProperties@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18009D188 (--_ECWifiAdapterProperties@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?RemoveAll@?$CAtlList@PEAGV?$CElementTraits@PEAG@ATL@@@ATL@@QEAAXXZ @ 0x18009C04C (-RemoveAll@-$CAtlList@PEAGV-$CElementTraits@PEAG@ATL@@@ATL@@QEAAXXZ.c)
 *     ?_FreeStringList@@YAXAEAV?$CAtlList@PEAGV?$CElementTraits@PEAG@ATL@@@ATL@@@Z @ 0x1800A1C64 (-_FreeStringList@@YAXAEAV-$CAtlList@PEAGV-$CElementTraits@PEAG@ATL@@@ATL@@@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall FreeConnectionIPInfo(__int64 ***a1)
{
  __int64 **v1; // r13

  v1 = *a1;
  if ( *a1 )
  {
    _FreeStringList(*a1);
    _FreeStringList(v1 + 6);
    _FreeStringList(v1 + 12);
    _FreeStringList(v1 + 30);
    _FreeStringList(v1 + 36);
    _FreeStringList(v1 + 18);
    _FreeStringList(v1 + 24);
    _FreeStringList(v1 + 42);
    CoTaskMemFree(v1[48]);
    CoTaskMemFree(v1[49]);
    CoTaskMemFree(v1[50]);
    CoTaskMemFree(v1[51]);
    CoTaskMemFree(v1[52]);
    ATL::CAtlList<unsigned short *,ATL::CElementTraits<unsigned short *>>::RemoveAll((__int64)(v1 + 42));
    ATL::CAtlList<unsigned short *,ATL::CElementTraits<unsigned short *>>::RemoveAll((__int64)(v1 + 36));
    ATL::CAtlList<unsigned short *,ATL::CElementTraits<unsigned short *>>::RemoveAll((__int64)(v1 + 30));
    ATL::CAtlList<unsigned short *,ATL::CElementTraits<unsigned short *>>::RemoveAll((__int64)(v1 + 24));
    ATL::CAtlList<unsigned short *,ATL::CElementTraits<unsigned short *>>::RemoveAll((__int64)(v1 + 18));
    ATL::CAtlList<unsigned short *,ATL::CElementTraits<unsigned short *>>::RemoveAll((__int64)(v1 + 12));
    ATL::CAtlList<unsigned short *,ATL::CElementTraits<unsigned short *>>::RemoveAll((__int64)(v1 + 6));
    ATL::CAtlList<unsigned short *,ATL::CElementTraits<unsigned short *>>::RemoveAll((__int64)v1);
    operator delete(v1);
    *a1 = 0LL;
  }
}
