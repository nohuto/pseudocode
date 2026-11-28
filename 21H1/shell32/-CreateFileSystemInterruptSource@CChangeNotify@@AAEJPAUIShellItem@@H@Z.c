/*
 * XREFs of ?CreateFileSystemInterruptSource@CChangeNotify@@AAEJPAUIShellItem@@H@Z @ 0x6993A338
 * Callers:
 *     ?_CreateInterruptSource@CChangeNotify@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@HPAUIShellItem@@@Z @ 0x6991226D (-_CreateInterruptSource@CChangeNotify@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@HPAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??0FileSystemInterruptSource@@QAE@_N0@Z @ 0x6993A55A (--0FileSystemInterruptSource@@QAE@_N0@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIChangeNotifySource@@UIChangeNotifySource2@@UIOplockNotifySource@@UIPersistIDList@@UIOplockCallback@@@Details@WRL@Microsoft@@UAGKXZ @ 0x6993A980 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIChangeNotifySour.c)
 *     ?_InsertInterruptSource@CChangeNotify@@AAEJPAUIChangeNotifySource@@PAUIShellItem@@HK@Z @ 0x6993AA93 (-_InsertInterruptSource@CChangeNotify@@AAEJPAUIChangeNotifySource@@PAUIShellItem@@HK@Z.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIChangeNotifySource@@UIChangeNotifySource2@@UIOplockNotifySource@@UIPersistIDList@@UIOplockCallback@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIChangeNotifySource@@UIChangeNotifySource2@@UIOplockNotifySource@@UIPersistIDList@@UIOplockCallback@@@123@ABU_GUID@@PAPAX@Z @ 0x699597CF (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIChangeNotifySou.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     _lambda_c879580ab729df68bce725de98189578_::operator() @ 0x69990A49 (_lambda_c879580ab729df68bce725de98189578_--operator().c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??1?$ComPtr@VFileSystemInterruptSource@@@WRL@Microsoft@@QAE@XZ @ 0x69AB2B53 (--1-$ComPtr@VFileSystemInterruptSource@@@WRL@Microsoft@@QAE@XZ.c)
 */

int __thiscall CChangeNotify::CreateFileSystemInterruptSource(CChangeNotify *this, struct IShellItem *a2, int a3)
{
  FileSystemInterruptSource *v3; // eax
  FileSystemInterruptSource *v4; // ebx
  void *v5; // eax
  int inserted; // esi
  FileSystemInterruptSource *v7; // eax
  FileSystemInterruptSource *v8; // ebx
  void *v9; // eax
  void *v10; // eax
  unsigned int v12; // [esp+0h] [ebp-50h]
  const char *v13; // [esp+4h] [ebp-4Ch]
  int v14; // [esp+8h] [ebp-48h]
  struct IChangeNotifySource *v16; // [esp+2Ch] [ebp-24h] BYREF
  FileSystemInterruptSource *v17; // [esp+30h] [ebp-20h] BYREF
  FileSystemInterruptSource *v18; // [esp+34h] [ebp-1Ch] BYREF
  int v19; // [esp+38h] [ebp-18h]
  struct IChangeNotifySource *v20[4]; // [esp+3Ch] [ebp-14h] BYREF
  int v21; // [esp+4Ch] [ebp-4h]

  v19 = 0;
  lambda_c879580ab729df68bce725de98189578_::operator()();
  v21 = 0;
  v16 = 0;
  v17 = 0;
  v3 = (FileSystemInterruptSource *)operator new(0x8B4u, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v3 || (v4 = FileSystemInterruptSource::FileSystemInterruptSource(v3, 0, 0), (v17 = v4) == 0) )
  {
    inserted = -2147024882;
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
      (void *)0x8007000E,
      v12,
      v13,
      v14);
    Microsoft::WRL::ComPtr<FileSystemInterruptSource>::~ComPtr<FileSystemInterruptSource>(&v17);
LABEL_22:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
      (void *)inserted,
      v12,
      v13,
      v14);
    goto LABEL_23;
  }
  v5 = (void *)Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IChangeNotifySource,IChangeNotifySource2,IOplockNotifySource,IPersistIDList,IOplockCallback>>(
                 v4,
                 (int)&v16);
  inserted = (int)v5;
  if ( (int)v5 >= 0 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IChangeNotifySource,IChangeNotifySource2,IOplockNotifySource,IPersistIDList,IOplockCallback>::Release(v4);
    inserted = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
      v5,
      v12,
      v13,
      v14);
    Microsoft::WRL::ComPtr<FileSystemInterruptSource>::~ComPtr<FileSystemInterruptSource>(&v17);
  }
  if ( inserted < 0 )
    goto LABEL_22;
  inserted = CChangeNotify::_InsertInterruptSource(this, v16, a2, a3, 0xFFFFFFFF);
  if ( inserted < 0 )
    goto LABEL_22;
  if ( v19 != 1 )
  {
    LOBYTE(v21) = 1;
    v20[0] = 0;
    v18 = 0;
    v7 = (FileSystemInterruptSource *)operator new(0x8B4u, (const struct std::nothrow_t *)&std::nothrow);
    if ( v7 && (v8 = FileSystemInterruptSource::FileSystemInterruptSource(v7, 1, 0), (v18 = v8) != 0) )
    {
      v9 = (void *)Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IChangeNotifySource,IChangeNotifySource2,IOplockNotifySource,IPersistIDList,IOplockCallback>>(
                     v8,
                     (int)v20);
      inserted = (int)v9;
      if ( (int)v9 >= 0 )
      {
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IChangeNotifySource,IChangeNotifySource2,IOplockNotifySource,IPersistIDList,IOplockCallback>::Release(v8);
        inserted = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
          v9,
          v12,
          v13,
          v14);
        Microsoft::WRL::ComPtr<FileSystemInterruptSource>::~ComPtr<FileSystemInterruptSource>(&v18);
      }
      if ( inserted >= 0 )
      {
        v10 = (void *)CChangeNotify::_InsertInterruptSource(this, v20[0], a2, a3, 0xFFFFFFFF);
        if ( (int)v10 < 0 )
          wil::details::in1diag3::_Log_Hr(
            (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
            v10,
            v12,
            v13,
            v14);
        Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v20);
        goto LABEL_18;
      }
    }
    else
    {
      inserted = -2147024882;
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
        (void *)0x8007000E,
        v12,
        v13,
        v14);
      Microsoft::WRL::ComPtr<FileSystemInterruptSource>::~ComPtr<FileSystemInterruptSource>(&v18);
    }
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
      (void *)inserted,
      v12,
      v13,
      v14);
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v20);
    goto LABEL_23;
  }
LABEL_18:
  inserted = 0;
LABEL_23:
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v16);
  return inserted;
}
