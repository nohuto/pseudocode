/*
 * XREFs of ShellPositionerHelpers::Details::ShellPositionerCallback__lambda_e09a95df8d4207267a911f215232f141___::ShellPositionerCallback__lambda_e09a95df8d4207267a911f215232f141___ @ 0x1012C70A
 * Callers:
 *     Microsoft::WRL::Details::Make_ShellPositionerHelpers::Details::ShellPositionerCallback__lambda_e09a95df8d4207267a911f215232f141_____lambda_e09a95df8d4207267a911f215232f141___ @ 0x1012C59E (Microsoft--WRL--Details--Make_ShellPositionerHelpers--Details--ShellPositionerCallback__lambda_e.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIShellPositionerCallback@@VFtmBase@23@@WRL@Microsoft@@QAE@XZ @ 0x100AD37F (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIShellPositionerCallback@@VFtmBase@23.c)
 *     ??0?$ComPtr@VCSafeElementProxy@@@WRL@Microsoft@@QAE@$$QAV012@@Z @ 0x100AE079 (--0-$ComPtr@VCSafeElementProxy@@@WRL@Microsoft@@QAE@$$QAV012@@Z.c)
 */

_DWORD *__thiscall ShellPositionerHelpers::Details::ShellPositionerCallback__lambda_e09a95df8d4207267a911f215232f141___::ShellPositionerCallback__lambda_e09a95df8d4207267a911f215232f141___(
        _DWORD *this,
        int a2)
{
  int v3; // ecx
  _DWORD *result; // eax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IShellPositionerCallback,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IShellPositionerCallback,Microsoft::WRL::FtmBase>(this);
  Microsoft::WRL::ComPtr<CSafeElementProxy>::ComPtr<CSafeElementProxy>(this + 7, (_DWORD *)a2);
  *(_BYTE *)(v3 + 4) = *(_BYTE *)(a2 + 4);
  result = this;
  *this = &off_1000B7B4;
  this[1] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IShellPositionerCallback,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  return result;
}
