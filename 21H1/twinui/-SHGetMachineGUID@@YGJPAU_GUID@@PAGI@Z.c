/*
 * XREFs of ?SHGetMachineGUID@@YGJPAU_GUID@@PAGI@Z @ 0x10325B9E
 * Callers:
 *     ?IsLibraryLocationOwnedByAnotherMachine@@YGHPAUILocationDescription@@@Z @ 0x10324ED9 (-IsLibraryLocationOwnedByAnotherMachine@@YGHPAUILocationDescription@@@Z.c)
 * Callees:
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x100A7ACD (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x101072DA (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     StringCopyWorkerW_2 @ 0x1032605E (StringCopyWorkerW_2.c)
 */

int __userpurge SHGetMachineGUID@<eax>(int a1@<ecx>, struct _GUID *a2, unsigned __int16 *a3, unsigned int a4)
{
  int v4; // esi
  int v5; // edi
  _WORD *v6; // ebx
  LSTATUS v7; // eax
  bool v8; // sf
  DWORD *v9; // ecx
  LSTATUS ValueW; // eax
  bool v11; // sf
  size_t v13; // [esp-8h] [ebp-7Ch]
  size_t *v14; // [esp+0h] [ebp-74h]
  unsigned int *v15; // [esp+0h] [ebp-74h]
  unsigned int v16; // [esp+0h] [ebp-74h]
  const wchar_t *v17; // [esp+4h] [ebp-70h]
  const unsigned __int16 *v18; // [esp+4h] [ebp-70h]
  size_t v19; // [esp+8h] [ebp-6Ch]
  _WORD *v20; // [esp+Ch] [ebp-68h]
  int v21; // [esp+10h] [ebp-64h]
  int v23; // [esp+18h] [ebp-5Ch] BYREF
  wchar_t pszDest[2]; // [esp+1Ch] [ebp-58h] BYREF
  _WORD v25[40]; // [esp+20h] [ebp-54h] BYREF

  *(_DWORD *)pszDest = 0;
  HIDWORD(v13) = a1;
  LODWORD(v13) = L"{";
  v4 = StringCopyWorkerW_2(pszDest, v13, v14, v17, v19);
  v5 = 39 - *(_DWORD *)pszDest;
  v6 = &v25[*(_DWORD *)pszDest];
  if ( v4 >= 0 )
    goto LABEL_5;
  if ( v4 != -2147024774 )
  {
    v5 = v21;
    v6 = v20;
  }
  if ( v4 >= 0 )
  {
LABEL_5:
    v7 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\Cryptography", 0, 0x101u, (PHKEY)pszDest);
    v4 = v7;
    v8 = v7 < 0;
    if ( v7 > 0 )
    {
      v4 = (unsigned __int16)v7 | 0x80070000;
      v8 = 1;
    }
    if ( !v8 )
    {
      v4 = ULongLongToULong(&v23, 2LL * (unsigned int)v5, v15);
      if ( v4 >= 0 )
      {
        ValueW = RegGetValueW(*(HKEY *)pszDest, 0, L"MachineGuid", 2u, 0, v6, v9);
        v4 = ValueW;
        v11 = ValueW < 0;
        if ( ValueW > 0 )
        {
          v4 = (unsigned __int16)ValueW | 0x80070000;
          v11 = 1;
        }
        if ( !v11 )
          v4 = StringCchCatW(v5, L"}", v16, v18);
      }
      RegCloseKey(*(HKEY *)pszDest);
      if ( v4 >= 0 && a1 )
        return GUIDFromStringW(v25, a1) != 0 ? 0 : -2147467259;
    }
  }
  return v4;
}
