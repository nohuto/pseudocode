/*
 * XREFs of ?SHGetMachineGUID@@YGJPAU_GUID@@PAGI@Z @ 0x69A449C4
 * Callers:
 *     ?IsLibraryLocationOwnedByAnotherMachine@@YGHPAUILocationDescription@@@Z @ 0x69A416D5 (-IsLibraryLocationOwnedByAnotherMachine@@YGHPAUILocationDescription@@@Z.c)
 *     ?TagLocationWithMachineGUID@@YGJW4TLWMGFLAGS@@PAUILocationDescription@@@Z @ 0x69A940DB (-TagLocationWithMachineGUID@@YGJW4TLWMGFLAGS@@PAUILocationDescription@@@Z.c)
 * Callees:
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x6992F410 (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ?StringCchCopyExW@@YGJPAGIPBGPAPAGPAIK@Z @ 0x6997680E (-StringCchCopyExW@@YGJPAGIPBGPAPAGPAIK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge SHGetMachineGUID@<eax>(int a1@<ecx>, struct _GUID *a2, unsigned __int16 *a3, unsigned int a4)
{
  int v5; // esi
  LSTATUS v6; // eax
  bool v7; // sf
  LSTATUS ValueW; // eax
  bool v9; // sf
  unsigned int *v11; // [esp+0h] [ebp-70h]
  unsigned int v12; // [esp+0h] [ebp-70h]
  unsigned int v13; // [esp+4h] [ebp-6Ch]
  const unsigned __int16 *v14; // [esp+4h] [ebp-6Ch]
  PVOID pvData; // [esp+Ch] [ebp-64h] BYREF
  unsigned __int16 v16[2]; // [esp+10h] [ebp-60h] BYREF
  HKEY phkResult; // [esp+14h] [ebp-5Ch] BYREF
  DWORD pcbData; // [esp+18h] [ebp-58h] BYREF
  wchar_t v19[40]; // [esp+1Ch] [ebp-54h] BYREF

  v5 = StringCchCopyExW(39, v19, L"{", &pvData, v16, 0, v11, v13);
  if ( v5 >= 0 )
  {
    v6 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\Cryptography", 0, 0x101u, &phkResult);
    v5 = v6;
    v7 = v6 < 0;
    if ( v6 > 0 )
    {
      v5 = (unsigned __int16)v6 | 0x80070000;
      v7 = 1;
    }
    if ( !v7 )
    {
      v5 = ULongLongToULong(2LL * *(unsigned int *)v16, &pcbData);
      if ( v5 >= 0 )
      {
        ValueW = RegGetValueW(phkResult, 0, L"MachineGuid", 2u, 0, pvData, &pcbData);
        v5 = ValueW;
        v9 = ValueW < 0;
        if ( ValueW > 0 )
        {
          v5 = (unsigned __int16)ValueW | 0x80070000;
          v9 = 1;
        }
        if ( !v9 )
          v5 = StringCchCatW(*(int *)v16, pvData, L"}", v12, v14);
      }
      RegCloseKey(phkResult);
      if ( v5 >= 0 && a1 )
        return GUIDFromStringW(v19, a1) != 0 ? 0 : -2147467259;
    }
  }
  return v5;
}
