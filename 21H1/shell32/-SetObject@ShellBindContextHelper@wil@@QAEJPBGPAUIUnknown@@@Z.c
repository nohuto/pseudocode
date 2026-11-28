/*
 * XREFs of ?SetObject@ShellBindContextHelper@wil@@QAEJPBGPAUIUnknown@@@Z @ 0x69914349
 * Callers:
 *     ?SetFindData@ShellBindContextHelper@wil@@QAEJABU_WIN32_FIND_DATAW@@@Z @ 0x699131E3 (-SetFindData@ShellBindContextHelper@wil@@QAEJABU_WIN32_FIND_DATAW@@@Z.c)
 *     ?Set@ShellBindContextHelper@wil@@QAEJPBGABUtagVARIANT@@@Z @ 0x69ADBCCA (-Set@ShellBindContextHelper@wil@@QAEJPBGABUtagVARIANT@@@Z.c)
 *     ?SetNamedBoolean@ShellBindContextHelper@wil@@QAEJPBG@Z @ 0x69C29AC0 (-SetNamedBoolean@ShellBindContextHelper@wil@@QAEJPBG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall wil::ShellBindContextHelper::SetObject(
        wil::ShellBindContextHelper *this,
        const unsigned __int16 *a2,
        struct IUnknown *a3)
{
  int v3; // ecx

  v3 = *(_DWORD *)this;
  if ( v3 )
    return (*(int (__thiscall **)(_DWORD, int, const unsigned __int16 *, struct IUnknown *))(*(_DWORD *)v3 + 36))(
             *(_DWORD *)(*(_DWORD *)v3 + 36),
             v3,
             a2,
             a3);
  else
    return -2147024882;
}
