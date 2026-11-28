/*
 * XREFs of ?GetPackageFullNameFromProcess@CallerIdentity@@YGJPAXPAPAG@Z @ 0x69CEAB38
 * Callers:
 *     ?GetPackageInfoFromPackageFullName@CallerIdentity@@YGJPBGIPAIPAPAUPACKAGE_INFO@@@Z @ 0x69CEAC74 (-GetPackageInfoFromPackageFullName@CallerIdentity@@YGJPBGIPAIPAPAUPACKAGE_INFO@@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ??1?$CMemString@UCMemString_PolicyCoTaskMem@@@@QAE@XZ @ 0x6996F1C5 (--1-$CMemString@UCMemString_PolicyCoTaskMem@@@@QAE@XZ.c)
 */

int __fastcall CallerIdentity::GetPackageFullNameFromProcess(void *a1, PWSTR *a2)
{
  LONG v3; // eax
  int v4; // esi
  int v5; // ecx
  PWSTR v6; // edi
  LONG v7; // eax
  bool v8; // sf
  PWSTR packageFullName; // [esp+10h] [ebp-8h] BYREF
  UINT32 packageFullNameLength; // [esp+14h] [ebp-4h] BYREF

  packageFullNameLength = 0;
  *a2 = 0;
  v3 = GetPackageFullName(a1, &packageFullNameLength, 0);
  v4 = v3;
  if ( v3 > 0 )
    v4 = (unsigned __int16)v3 | 0x80070000;
  if ( v4 == -2147024774 && packageFullNameLength )
  {
    packageFullName = 0;
    CoTaskMemFree(0);
    v4 = _AllocStringWorker<CTCoAllocPolicy>(0, packageFullNameLength, v5, (char **)&packageFullName);
    if ( v4 >= 0 )
    {
      v6 = packageFullName;
      v7 = GetPackageFullName(a1, &packageFullNameLength, packageFullName);
      v4 = v7;
      v8 = v7 < 0;
      if ( v7 > 0 )
      {
        v4 = (unsigned __int16)v7 | 0x80070000;
        v8 = 1;
      }
      if ( !v8 )
      {
        packageFullName = 0;
        *a2 = v6;
      }
    }
    CMemString<CMemString_PolicyCoTaskMem>::~CMemString<CMemString_PolicyCoTaskMem>((LPVOID *)&packageFullName);
  }
  return v4;
}
