/*
 * XREFs of ?_IsClassInAllowList@@YG_NPBG@Z @ 0x69ABEFDC
 * Callers:
 *     ?_ShouldLoadShellExt@@YG?AW4ExtLoadPolicy@@ABU_GUID@@PBG0KK1@Z @ 0x6991D07D (-_ShouldLoadShellExt@@YG-AW4ExtLoadPolicy@@ABU_GUID@@PBG0KK1@Z.c)
 * Callees:
 *     <none>
 */

bool __thiscall _IsClassInAllowList(const WCHAR *this)
{
  LSTATUS ValueW; // eax

  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\BrokerExtensions",
             this,
             0xFFFFu,
             0,
             0,
             0);
  if ( ValueW > 0 )
    ValueW = -2147024896;
  return ValueW >= 0;
}
