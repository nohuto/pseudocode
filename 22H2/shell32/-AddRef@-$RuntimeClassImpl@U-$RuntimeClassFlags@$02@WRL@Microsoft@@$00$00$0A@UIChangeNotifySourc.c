/*
 * XREFs of ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIChangeNotifySource@@UIChangeNotifySource2@@UIOplockNotifySource@@UIPersistIDList@@UIOplockCallback@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800AB010
 * Callers:
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIChangeNotifySource@@UIChangeNotifySource2@@UIOplockNotifySource@@UIPersistIDList@@UIOplockCallback@@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x180154410 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIChan_ea_180154410.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIChangeNotifySource@@UIChangeNotifySource2@@UIOplockNotifySource@@UIPersistIDList@@UIOplockCallback@@@Details@WRL@Microsoft@@WBA@EAAKXZ @ 0x180154420 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIChan_ea_180154420.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIChangeNotifySource@@UIChangeNotifySource2@@UIOplockNotifySource@@UIPersistIDList@@UIOplockCallback@@@Details@WRL@Microsoft@@WBI@EAAKXZ @ 0x180154430 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIChan_ea_180154430.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIChangeNotifySource@@UIChangeNotifySource2@@UIOplockNotifySource@@UIPersistIDList@@UIOplockCallback@@@Details@WRL@Microsoft@@WCA@EAAKXZ @ 0x180154440 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIChan_ea_180154440.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIChangeNotifySource@@UIChangeNotifySource2@@UIOplockNotifySource@@UIPersistIDList@@UIOplockCallback@@@Details@WRL@Microsoft@@WCI@EAAKXZ @ 0x180154450 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIChan_ea_180154450.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIChangeNotifySource@@UIChangeNotifySource2@@UIOplockNotifySource@@UIPersistIDList@@UIOplockCallback@@@Details@WRL@Microsoft@@WDA@EAAKXZ @ 0x180154460 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIChan_ea_180154460.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IChangeNotifySource,IChangeNotifySource2,IOplockNotifySource,IPersistIDList,IOplockCallback>::AddRef(
        __int64 a1)
{
  signed __int64 v1; // rax
  int v3; // ecx
  signed __int64 v4; // rtt

  v1 = *(_QWORD *)(a1 + 64);
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
      return 0x7FFFFFFF;
    v3 = v1 + 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 64), v1 + 1, v1);
    if ( v4 == v1 )
      return v3;
  }
  return Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details::StrongReference *)(2 * v1 + 16));
}
