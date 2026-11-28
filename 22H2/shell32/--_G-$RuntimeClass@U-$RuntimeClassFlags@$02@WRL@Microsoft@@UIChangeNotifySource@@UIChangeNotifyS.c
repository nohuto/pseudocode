/*
 * XREFs of ??_G?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIChangeNotifySource@@UIChangeNotifySource2@@UIOplockNotifySource@@UIPersistIDList@@UIOplockCallback@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x18029F5C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIChangeNotifySource@@UIChangeNotifySource2@@UIOplockNotifySource@@UIPersistIDList@@UIOplockCallback@@@Details@WRL@Microsoft@@UEAA@XZ @ 0x18029F274 (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIChangeNotifySource@@UI.c)
 */

void *__fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,IChangeNotifySource,IChangeNotifySource2,IOplockNotifySource,IPersistIDList,IOplockCallback>::`scalar deleting destructor'(
        void *a1,
        volatile int *a2)
{
  char v2; // bl

  v2 = (char)a2;
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IChangeNotifySource,IChangeNotifySource2,IOplockNotifySource,IPersistIDList,IOplockCallback>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IChangeNotifySource,IChangeNotifySource2,IOplockNotifySource,IPersistIDList,IOplockCallback>(
    (__int64)a1,
    a2);
  if ( (v2 & 1) != 0 )
    CZeroInitNew::operator delete(a1, (const struct std::nothrow_t *)0x48);
  return a1;
}
