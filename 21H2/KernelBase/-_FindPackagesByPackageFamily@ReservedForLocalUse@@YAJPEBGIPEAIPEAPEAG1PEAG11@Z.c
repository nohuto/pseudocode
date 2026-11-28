/*
 * XREFs of ?_FindPackagesByPackageFamily@ReservedForLocalUse@@YAJPEBGIPEAIPEAPEAG1PEAG11@Z @ 0x18000C388
 * Callers:
 *     FindPackagesByPackageFamily @ 0x18000C280 (FindPackagesByPackageFamily.c)
 * Callees:
 *     ?DoesPackageMeetTheFilters@ReservedForLocalUse@@YAJPEAUHKEY__@@PEBGIPEAI@Z @ 0x18000C62C (-DoesPackageMeetTheFilters@ReservedForLocalUse@@YAJPEAUHKEY__@@PEBGIPEAI@Z.c)
 *     ?OpenFamily@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x18000C6FC (-OpenFamily@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180011030 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     RegEnumKeyExW @ 0x18002A3A0 (RegEnumKeyExW.c)
 *     RegCloseKey @ 0x18002C7B0 (RegCloseKey.c)
 *     __security_check_cookie @ 0x18008ED50 (__security_check_cookie.c)
 *     ?RepairFamilyFullNameXrefCorruption@ReservedForLocalUse@@YAXPEBGPEAI@Z @ 0x18010AEA8 (-RepairFamilyFullNameXrefCorruption@ReservedForLocalUse@@YAXPEBGPEAI@Z.c)
 */

__int64 __fastcall ReservedForLocalUse::_FindPackagesByPackageFamily(
        ReservedForLocalUse *this,
        const unsigned __int16 *a2,
        HKEY *a3,
        unsigned int *a4,
        unsigned __int16 **a5,
        unsigned int *a6,
        unsigned __int16 *a7,
        unsigned __int16 *a8)
{
  unsigned int v8; // r14d
  __int64 result; // rax
  DWORD v12; // eax
  char v13; // r13
  unsigned int v14; // r12d
  char v15; // bl
  unsigned int DoesPackageMeetTheFilters; // edi
  unsigned int *v17; // r8
  DWORD v18; // r13d
  unsigned __int16 *v19; // rbx
  unsigned __int16 *v20; // rdx
  bool v21; // cf
  unsigned int *lpReserved; // [rsp+20h] [rbp-E0h]
  char v23; // [rsp+40h] [rbp-C0h]
  char v24; // [rsp+41h] [rbp-BFh]
  unsigned int v25; // [rsp+44h] [rbp-BCh] BYREF
  DWORD cchName; // [rsp+48h] [rbp-B8h] BYREF
  int v27; // [rsp+4Ch] [rbp-B4h]
  unsigned __int16 *v28; // [rsp+50h] [rbp-B0h]
  HKEY hKey; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int *v30; // [rsp+60h] [rbp-A0h]
  unsigned int *v31; // [rsp+68h] [rbp-98h]
  unsigned __int16 *v32; // [rsp+70h] [rbp-90h]
  unsigned __int16 *v33; // [rsp+78h] [rbp-88h]
  ReservedForLocalUse *v34; // [rsp+80h] [rbp-80h]
  struct HKEY__ Name[64]; // [rsp+90h] [rbp-70h] BYREF

  v8 = 0;
  v32 = a7;
  v33 = a8;
  v31 = a4;
  LODWORD(v28) = (_DWORD)a2;
  v34 = this;
  v30 = a6;
  if ( !this || !(_DWORD)a2 || !a3 || *(_DWORD *)a3 && !a4 || a4 && !a6 || !a5 || *(_DWORD *)a5 && !a6 )
    return 87LL;
  result = ReservedForLocalUse::OpenFamily((LPCWCH)this, (const unsigned __int16 *)&hKey, a3);
  if ( (_DWORD)result == 1168 )
  {
    *(_DWORD *)a3 = 0;
    result = 0LL;
    *(_DWORD *)a5 = 0;
    return result;
  }
  if ( !(_DWORD)result )
  {
    v24 = 0;
    v12 = 0;
    v27 = 0;
    v13 = 0;
    v14 = 0;
    if ( !a4 || (v15 = 1, !a6) )
      v15 = 0;
    v23 = v15;
    while ( 1 )
    {
      cchName = 128;
      DoesPackageMeetTheFilters = RegEnumKeyExW(hKey, v12, (LPWSTR)Name, &cchName, 0LL, 0LL, 0LL, 0LL);
      if ( DoesPackageMeetTheFilters )
      {
LABEL_28:
        RegCloseKey(hKey);
        if ( DoesPackageMeetTheFilters == 259 )
        {
          *(_DWORD *)a3 = v14;
          v21 = *(_DWORD *)a5 < v8;
          *(_DWORD *)a5 = v8;
          return v21 ? 0x7A : 0;
        }
        else
        {
          if ( DoesPackageMeetTheFilters == 234 )
            return 15701;
          return DoesPackageMeetTheFilters;
        }
      }
      v25 = 0;
      DoesPackageMeetTheFilters = ReservedForLocalUse::DoesPackageMeetTheFilters(
                                    (ReservedForLocalUse *)hKey,
                                    Name,
                                    (const unsigned __int16 *)(unsigned int)v28,
                                    (unsigned int)&v25,
                                    lpReserved);
      if ( DoesPackageMeetTheFilters )
      {
        if ( DoesPackageMeetTheFilters == 1169 )
          DoesPackageMeetTheFilters = 0;
      }
      else
      {
        if ( (v25 & 0xF) == 0 || (v25 & 8) != 0 )
        {
          if ( v13 )
          {
            if ( v33 )
              ReservedForLocalUse::RepairFamilyFullNameXrefCorruption(v34, v33, v17);
            return 15701LL;
          }
          v24 = 1;
        }
        v18 = cchName;
        if ( v15 )
        {
          if ( v14 >= *(_DWORD *)a3 || v8 + cchName + 1 > *(_DWORD *)a5 )
          {
            v15 = 0;
            v23 = 0;
          }
          else
          {
            v19 = (unsigned __int16 *)v30 + v8;
            RtlStringCchCopyW(v19, *(_DWORD *)a5 - v8, (const unsigned __int16 *)Name);
            v20 = v32;
            *(_QWORD *)&v31[2 * v14] = v19;
            v15 = v23;
            if ( v20 )
              *(_DWORD *)&v20[2 * v14] = v25;
          }
        }
        v8 += v18 + 1;
        v13 = v24;
        ++v14;
      }
      v12 = ++v27;
      if ( DoesPackageMeetTheFilters )
        goto LABEL_28;
    }
  }
  return result;
}
