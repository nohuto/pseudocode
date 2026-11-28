/*
 * XREFs of ?SetObject@ShellBindContextHelper@wil@@QAEJPBGPAUIUnknown@@@Z @ 0x103D0658
 * Callers:
 *     ?SetNamedBoolean@ShellBindContextHelper@wil@@QAEJPBG@Z @ 0x103D0608 (-SetNamedBoolean@ShellBindContextHelper@wil@@QAEJPBG@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall wil::ShellBindContextHelper::SetObject(
        wil::ShellBindContextHelper *this,
        const unsigned __int16 *a2,
        struct IUnknown *a3)
{
  int v3; // ecx

  v3 = *(_DWORD *)this;
  if ( v3 )
    return (*(int (__thiscall **)(_DWORD, int, const wchar_t *, struct IUnknown *))(*(_DWORD *)v3 + 36))(
             *(_DWORD *)(*(_DWORD *)v3 + 36),
             v3,
             L"HeterogeneousContextMenu",
             a3);
  else
    return -2147024882;
}
