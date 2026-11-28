/*
 * XREFs of ?SetFindData@ShellBindContextHelper@wil@@QAEJABU_WIN32_FIND_DATAW@@@Z @ 0x699131E3
 * Callers:
 *     ?CreateItemFromPathFindData@@YGJPBGPAPAUIShellItem2@@@Z @ 0x69913074 (-CreateItemFromPathFindData@@YGJPBGPAPAUIShellItem2@@@Z.c)
 *     ?SetFileAttributesW@ShellBindContextHelper@wil@@QAEJK@Z @ 0x699A7448 (-SetFileAttributesW@ShellBindContextHelper@wil@@QAEJK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?SetObject@ShellBindContextHelper@wil@@QAEJPBGPAUIUnknown@@@Z @ 0x69914349 (-SetObject@ShellBindContextHelper@wil@@QAEJPBGPAUIUnknown@@@Z.c)
 *     ??$MakeAndInitialize@VFileSystemBindData@wil@@UIFileSystemBindData2@@ABU_WIN32_FIND_DATAW@@@Details@WRL@Microsoft@@YGJPAPAUIFileSystemBindData2@@ABU_WIN32_FIND_DATAW@@@Z @ 0x69914377 (--$MakeAndInitialize@VFileSystemBindData@wil@@UIFileSystemBindData2@@ABU_WIN32_FIND_DATAW@@@Deta.c)
 *     ?SetMode@ShellBindContextHelper@wil@@QAEJK@Z @ 0x69966466 (-SetMode@ShellBindContextHelper@wil@@QAEJK@Z.c)
 */

int __thiscall wil::ShellBindContextHelper::SetFindData(
        wil::ShellBindContextHelper *this,
        const struct _WIN32_FIND_DATAW *a2)
{
  int v3; // esi
  struct IUnknown *v4; // ebx
  struct IUnknown *v6; // [esp+8h] [ebp-4h] BYREF

  v6 = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v6);
  v3 = Microsoft::WRL::Details::MakeAndInitialize<wil::FileSystemBindData,IFileSystemBindData2,_WIN32_FIND_DATAW const &>(
         &v6,
         a2);
  if ( v3 >= 0 )
  {
    v4 = v6;
    v3 = wil::ShellBindContextHelper::SetMode(this, 0x1000u);
    if ( v3 >= 0 )
      v3 = wil::ShellBindContextHelper::SetObject(this, L"File System Bind Data", v4);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v6);
  return v3;
}
