/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIChangeNotifySource@@UIChangeNotifySource2@@UIOplockNotifySource@@UIPersistIDList@@UIOplockCallback@@@Details@WRL@Microsoft@@UAGKXZ @ 0x6993A980
 * Callers:
 *     ?CreateFileSystemInterruptSource@CChangeNotify@@AAEJPAUIShellItem@@H@Z @ 0x6993A338 (-CreateFileSystemInterruptSource@CChangeNotify@@AAEJPAUIShellItem@@H@Z.c)
 *     ?SHIsSameObject@@YGHPAUIUnknown@@0@Z @ 0x6993A73F (-SHIsSameObject@@YGHPAUIUnknown@@0@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIChangeNotifySource@@UIChangeNotifySource2@@UIOplockNotifySource@@UIPersistIDList@@UIOplockCallback@@@Details@WRL@Microsoft@@W3AGKXZ @ 0x699AB540 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIChan_ea_699AB540.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIChangeNotifySource@@UIChangeNotifySource2@@UIOplockNotifySource@@UIPersistIDList@@UIOplockCallback@@@Details@WRL@Microsoft@@W7AGKXZ @ 0x699AB550 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIChan_ea_699AB550.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIChangeNotifySource@@UIChangeNotifySource2@@UIOplockNotifySource@@UIPersistIDList@@UIOplockCallback@@@Details@WRL@Microsoft@@WBA@AGKXZ @ 0x699AB560 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIChan_ea_699AB560.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIChangeNotifySource@@UIChangeNotifySource2@@UIOplockNotifySource@@UIPersistIDList@@UIOplockCallback@@@Details@WRL@Microsoft@@WBE@AGKXZ @ 0x699AB570 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIChan_ea_699AB570.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIChangeNotifySource@@UIChangeNotifySource2@@UIOplockNotifySource@@UIPersistIDList@@UIOplockCallback@@@Details@WRL@Microsoft@@WBI@AGKXZ @ 0x699AB580 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIChan_ea_699AB580.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIChangeNotifySource@@UIChangeNotifySource2@@UIOplockNotifySource@@UIPersistIDList@@UIOplockCallback@@@Details@WRL@Microsoft@@WM@AGKXZ @ 0x699AB590 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIChan_ea_699AB590.c)
 *     ??1?$ComPtr@VFileSystemInterruptSource@@@WRL@Microsoft@@QAE@XZ @ 0x69AB2B53 (--1-$ComPtr@VFileSystemInterruptSource@@@WRL@Microsoft@@QAE@XZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?DecrementObjectCount@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UAGKXZ @ 0x69914470 (-DecrementObjectCount@-$Module@$00V-$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UA.c)
 *     ??_GFileSystemInterruptSource@@EAEPAXI@Z @ 0x699467E0 (--_GFileSystemInterruptSource@@EAEPAXI@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z @ 0x69983555 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z.c)
 */

int __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IChangeNotifySource,IChangeNotifySource2,IOplockNotifySource,IPersistIDList,IOplockCallback>::Release(
        volatile signed __int32 *a1)
{
  signed __int32 i; // ecx
  unsigned int v2; // esi
  signed __int32 v3; // eax
  void *(__thiscall *v5)(FileSystemInterruptSource *__hidden, char); // ebx
  signed __int32 (__stdcall *v6)(int); // edi
  Microsoft::WRL::Details *v7; // [esp+0h] [ebp-Ch]
  volatile int *v8; // [esp+4h] [ebp-8h]

  for ( i = *((_DWORD *)a1 + 8); i >= 0; i = v3 )
  {
    if ( i == 0x7FFFFFFF )
      return 2147483646;
    v2 = i - 1;
    v3 = _InterlockedCompareExchange(a1 + 8, i - 1, i);
    if ( v3 == i )
      goto LABEL_8;
  }
  v2 = Microsoft::WRL::Details::SafeUnknownDecrementReference(v7, v8);
LABEL_8:
  if ( !v2 )
  {
    if ( a1 )
    {
      v5 = *(void *(__thiscall **)(FileSystemInterruptSource *__hidden, char))(*a1 + 24);
      if ( v5 == FileSystemInterruptSource::`scalar deleting destructor' )
        FileSystemInterruptSource::`scalar deleting destructor'((FileSystemInterruptSource *)a1, 1);
      else
        v5((FileSystemInterruptSource *)a1, 1);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
    {
      v6 = *(signed __int32 (__stdcall **)(int))(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8);
      if ( v6 == Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::DecrementObjectCount )
      {
        Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::DecrementObjectCount((int)Microsoft::WRL::Details::ModuleBase::module_);
        return 0;
      }
      ((void (__thiscall *)(_DWORD, void *))v6)(
        *(_DWORD *)(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8),
        Microsoft::WRL::Details::ModuleBase::module_);
    }
  }
  return v2;
}
