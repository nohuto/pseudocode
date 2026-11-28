/*
 * XREFs of ?_EnumProgIDActions@CFTEnumAssocInfo@@IAEJPAGK@Z @ 0x69C5E1F0
 * Callers:
 *     ?Next@CFTEnumAssocInfo@@UAGJPAPAUIAssocInfo@@@Z @ 0x69C5DAB0 (-Next@CFTEnumAssocInfo@@UAGJPAPAUIAssocInfo@@@Z.c)
 * Callees:
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x6992F410 (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CFTEnumAssocInfo::_EnumProgIDActions(CFTEnumAssocInfo *this, unsigned __int16 *lpName, unsigned int a3)
{
  int v4; // ebx
  LSTATUS v5; // eax
  HKEY v7; // [esp-4h] [ebp-78h]
  unsigned int v8; // [esp+0h] [ebp-74h]
  unsigned int v9; // [esp+0h] [ebp-74h]
  const unsigned __int16 *v10; // [esp+4h] [ebp-70h]
  const unsigned __int16 *v11; // [esp+4h] [ebp-70h]
  HKEY phkResult; // [esp+Ch] [ebp-68h] BYREF
  DWORD cchName; // [esp+10h] [ebp-64h] BYREF
  WCHAR SubKey[46]; // [esp+14h] [ebp-60h] BYREF

  cchName = 260;
  v4 = 0;
  phkResult = 0;
  *lpName = 0;
  if ( StringCchCopyW(39, (char *)SubKey, (unsigned __int16 *)this + 6, v8, v10) >= 0
    && StringCchCatW(45, SubKey, L"\\shell", v9, v11) >= 0
    && !RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 0x20019u, &phkResult) )
  {
    v5 = RegEnumKeyExW(phkResult, *((_DWORD *)this + 135), lpName, &cchName, 0, 0, 0, 0);
    if ( v5 )
    {
      LOBYTE(v4) = v5 != 259;
      v4 = ((v4 - 1) & 0x7FFFBFFC) - 2147467259;
    }
    v7 = phkResult;
    ++*((_DWORD *)this + 135);
    RegCloseKey(v7);
  }
  return v4;
}
