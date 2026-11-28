/*
 * XREFs of ?_StateFromFreeSpace@CLowDiskSpaceUI@@AAE?AW4LOWDISK_STATE@@T_ULARGE_INTEGER@@0@Z @ 0x6995A667
 * Callers:
 *     ?_GetCurrentState@CLowDiskSpaceUI@@AAE?AW4LOWDISK_STATE@@H@Z @ 0x6995A488 (-_GetCurrentState@CLowDiskSpaceUI@@AAE-AW4LOWDISK_STATE@@H@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x6991748D (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 *     ?_CanShowStorageSenseToast@CLowDiskSpaceUI@@AAEHW4LOWDISK_STATE@@@Z @ 0x6995A8FB (-_CanShowStorageSenseToast@CLowDiskSpaceUI@@AAEHW4LOWDISK_STATE@@@Z.c)
 *     ?_GetStorageHardReserveSize@CLowDiskSpaceUI@@AAEJPA_K@Z @ 0x6995B1F8 (-_GetStorageHardReserveSize@CLowDiskSpaceUI@@AAEJPA_K@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __o__CIsqrt @ 0x6997CD4E (__o__CIsqrt.c)
 *     __ftol2 @ 0x699A8400 (__ftol2.c)
 */

int __thiscall CLowDiskSpaceUI::_StateFromFreeSpace(_DWORD *this, unsigned __int64 a2, unsigned __int64 a3)
{
  _DWORD *v3; // edx
  GUID *v4; // esi
  __int64 v5; // rcx
  double i; // st7
  unsigned int v7; // edi
  CLowDiskSpaceUI *v8; // ecx
  int Data1; // ebx
  unsigned int v10; // ecx
  bool v11; // zf
  const unsigned __int16 *v13; // [esp+0h] [ebp-40h]
  unsigned int *v14; // [esp+4h] [ebp-3Ch]
  int v15; // [esp+20h] [ebp-20h]
  unsigned int v16; // [esp+24h] [ebp-1Ch]
  int pvData; // [esp+2Ch] [ebp-14h] BYREF
  unsigned __int64 v19; // [esp+30h] [ebp-10h] BYREF

  v3 = this;
  v4 = (GUID *)dword_6984EA00;
  HIDWORD(v5) = HIDWORD(a2) >> 20;
  v16 = a3 >> 20;
  this[10] = v16;
  v15 = HIDWORD(a3) >> 20;
  v19 = v5 & 0x8000000000000000uLL;
  for ( i = (double)(a2 >> 20); ; i = (double)(a2 >> 20) )
  {
    v7 = *(_DWORD *)v4->Data4;
    if ( v3[8] )
    {
      if ( (v4->Data4[4] & 1) != 0 )
      {
        if ( v4->Data1 == 5 )
        {
          _o__CIsqrt();
          v7 = 20 * (unsigned __int64)i;
          if ( v7 < 0x258 )
            v7 = 600;
          v19 = 0LL;
          if ( CLowDiskSpaceUI::_GetStorageHardReserveSize(v8, &v19) >= 0 && v19 )
          {
            v3 = this;
          }
          else
          {
            v3 = this;
            if ( v7 < 0x2AF8 )
              v7 = 11000;
          }
        }
        if ( !v15 && v16 <= v7 )
        {
          if ( v4->Data1 != 6 && v4->Data1 != 7 && v4->Data1 != 5 && v4->Data1 != 9 && v4->Data1 != 8 )
            goto LABEL_21;
          if ( CLowDiskSpaceUI::_CanShowStorageSenseToast(v3, v4->Data1) )
          {
            v3 = this;
LABEL_21:
            v3[9] = 0;
            Data1 = v4->Data1;
            goto LABEL_38;
          }
        }
      }
    }
    else if ( (v4->Data4[4] & 2) != 0 && a2 >> 23 > v7 )
    {
      if ( v4->Data1 == v3[6] )
      {
        v10 = a3 >> 20;
        if ( !v15 && v16 < *(_DWORD *)&v4->Data2 )
          goto LABEL_35;
        v7 += 3;
        v11 = v15 == 0;
      }
      else
      {
        v10 = a3 >> 20;
        if ( v15 || v16 < *(_DWORD *)&v4->Data2 )
          goto LABEL_35;
        v11 = v15 == 0;
      }
      if ( v11 && v10 <= v7 && (v4->Data1 != 4 || a2 >= 0x8CA00000) )
        goto LABEL_21;
    }
LABEL_35:
    v3 = this;
    v4 = (GUID *)((char *)v4 + 36);
    if ( v4 == &CLSID_FhConfigMgr )
      break;
  }
  Data1 = 10;
LABEL_38:
  if ( v3[8]
    && SHRegGetDWORD(
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
         HKEY_LOCAL_MACHINE,
         (const WCHAR *)&stru_6984DD10,
         &pvData,
         v13,
         v14) >= 0
    && !pvData )
  {
    Data1 = 3;
    this[9] = 1;
  }
  return Data1;
}
