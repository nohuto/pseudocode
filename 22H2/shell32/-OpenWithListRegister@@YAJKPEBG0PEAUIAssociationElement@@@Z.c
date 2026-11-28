/*
 * XREFs of ?OpenWithListRegister@@YAJKPEBG0PEAUIAssociationElement@@@Z @ 0x1802A6738
 * Callers:
 *     ?TryRegisterApplicationAssoc@CAssocHandler@@UEAAJXZ @ 0x1802A6F90 (-TryRegisterApplicationAssoc@CAssocHandler@@UEAAJXZ.c)
 * Callees:
 *     ?_AddProgidForExt@@YAXPEBG@Z @ 0x180013134 (-_AddProgidForExt@@YAXPEBG@Z.c)
 *     AssocKeyFromElement @ 0x18006C60C (AssocKeyFromElement.c)
 *     FreeMRUList @ 0x1800A7A58 (FreeMRUList.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BF0D0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?OpenWithListOpen@@YAJPEBGPEAPEAX@Z @ 0x1802A6658 (-OpenWithListOpen@@YAJPEBGPEAPEAX@Z.c)
 *     ?_AddItem@@YAJPEAXPEBG@Z @ 0x1802A75A0 (-_AddItem@@YAJPEAXPEBG@Z.c)
 *     IsPathInOpenWithKillList @ 0x1802A8154 (IsPathInOpenWithKillList.c)
 *     DelMRUString @ 0x18057C200 (DelMRUString.c)
 *     FindMRUStringW @ 0x18057C3E8 (FindMRUStringW.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall OpenWithListRegister(
        __int64 a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct IAssociationElement *a4)
{
  int ApplicationByKeyW; // ebx
  __int64 (__fastcall *v7)(struct IAssociationElement *, __int64, _QWORD, LPCWSTR *); // rbx
  const unsigned __int16 *FileNameW; // rsi
  __int64 v9; // rdx
  HKEY v10; // rcx
  int MRUStringW; // eax
  void *v13; // [rsp+30h] [rbp-30h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-28h] BYREF
  LPCWSTR pszPath; // [rsp+40h] [rbp-20h] BYREF
  __int64 v16; // [rsp+48h] [rbp-18h]
  __int64 v17; // [rsp+50h] [rbp-10h]

  ApplicationByKeyW = OpenWithListOpen(a2, (__int64 (__fastcall **)(__int64))&v13);
  if ( ApplicationByKeyW >= 0 )
  {
    pszPath = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    v7 = *(__int64 (__fastcall **)(struct IAssociationElement *, __int64, _QWORD, LPCWSTR *))(*(_QWORD *)a4 + 24LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
    v16 = -1LL;
    v17 = -1LL;
    ApplicationByKeyW = v7(a4, 33619975LL, 0LL, &pszPath);
    if ( ApplicationByKeyW >= 0 )
    {
      FileNameW = PathFindFileNameW(pszPath);
      if ( (unsigned int)IsPathInOpenWithKillList(FileNameW) )
      {
        ApplicationByKeyW = -2147024891;
      }
      else
      {
        hKey = 0LL;
        ApplicationByKeyW = AssocKeyFromElement(
                              (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))a4,
                              v9,
                              (__int64)&hKey);
        if ( ApplicationByKeyW >= 0 )
          ApplicationByKeyW = AssocMakeApplicationByKeyW(64LL, hKey);
        v10 = hKey;
        hKey = 0LL;
        if ( v10 )
          RegCloseKey(v10);
        if ( ApplicationByKeyW >= 0 )
        {
          ApplicationByKeyW = _AddItem(v13, FileNameW);
          if ( ApplicationByKeyW >= 0 )
            goto LABEL_13;
        }
      }
      MRUStringW = FindMRUStringW(v13, FileNameW, 0LL);
      if ( MRUStringW >= 0 )
        DelMRUString(v13, (unsigned int)MRUStringW);
    }
LABEL_13:
    FreeMRUList((__int64)v13);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  }
  _AddProgidForExt(a2);
  return (unsigned int)ApplicationByKeyW;
}
