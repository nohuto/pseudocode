/*
 * XREFs of ?GetPackageFamilyNameFromProcess@CallerIdentity@@YGJPAXPAPAG@Z @ 0x103E2E56
 * Callers:
 *     ?GetCallingProcessPackageFamilyName@CallerIdentity@@YGJPAPAG@Z @ 0x103E2D92 (-GetCallingProcessPackageFamilyName@CallerIdentity@@YGJPAPAG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 */

unsigned int __fastcall CallerIdentity::GetPackageFamilyNameFromProcess(void *a1, PWSTR *a2)
{
  LONG v3; // eax
  unsigned int v4; // edi
  int v5; // ecx
  signed int v6; // eax
  PWSTR v7; // esi
  LONG v8; // eax
  bool v9; // sf
  PWSTR v10; // eax
  PWSTR packageFamilyName; // [esp+10h] [ebp-8h] BYREF
  UINT32 packageFamilyNameLength; // [esp+14h] [ebp-4h] BYREF

  *a2 = 0;
  packageFamilyNameLength = 0;
  v3 = GetPackageFamilyName(a1, &packageFamilyNameLength, 0);
  v4 = v3;
  if ( v3 > 0 )
    v4 = (unsigned __int16)v3 | 0x80070000;
  if ( v4 == -2147024774 && packageFamilyNameLength )
  {
    packageFamilyName = 0;
    CoTaskMemFree(0);
    v6 = _AllocStringWorker<CTCoAllocPolicy>(0, packageFamilyNameLength, v5, (unsigned __int16 **)&packageFamilyName);
    v7 = packageFamilyName;
    v4 = v6;
    if ( v6 >= 0 )
    {
      v8 = GetPackageFamilyName(a1, &packageFamilyNameLength, packageFamilyName);
      v4 = v8;
      v9 = v8 < 0;
      if ( v8 > 0 )
      {
        v4 = (unsigned __int16)v8 | 0x80070000;
        v9 = 1;
      }
      if ( !v9 )
      {
        v10 = v7;
        v7 = 0;
        *a2 = v10;
      }
    }
    CoTaskMemFree(v7);
  }
  return v4;
}
