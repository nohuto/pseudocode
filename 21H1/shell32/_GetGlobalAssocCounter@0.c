/*
 * XREFs of _GetGlobalAssocCounter@0 @ 0x69968F09
 * Callers:
 *     ?_ComputeThumbailIDFromRecoveryEntry@@YGJPBURECOVERY_ENTRY@@PAUWTS_THUMBNAILID@@@Z @ 0x6991F460 (-_ComputeThumbailIDFromRecoveryEntry@@YGJPBURECOVERY_ENTRY@@PAUWTS_THUMBNAILID@@@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x6991748D (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 */

int __usercall GetGlobalAssocCounter@<eax>(unsigned int *a1@<ebx>, const unsigned __int16 *a2@<edi>)
{
  int Value; // esi
  char v4; // bl
  const unsigned __int16 *v5; // [esp-8h] [ebp-14h]
  unsigned int *v7; // [esp-4h] [ebp-10h]
  int v8; // [esp+4h] [ebp-8h] BYREF
  int pvData; // [esp+8h] [ebp-4h] BYREF

  Value = SHGlobalCounterGetValue(GLOBALCOUNTER_ASSOCCHANGED);
  if ( Value != dword_69D42878 )
  {
    v4 = 0;
    if ( SHRegGetDWORD(
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
           HKEY_LOCAL_MACHINE,
           L"GlobalAssocChangedCounter",
           &pvData,
           a2,
           a1) >= 0 )
    {
      v4 = 1;
      dword_69D42870 = pvData;
    }
    if ( SHRegGetDWORD(
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
           HKEY_CURRENT_USER,
           L"GlobalAssocChangedCounter",
           &v8,
           v5,
           v7) >= 0 )
    {
      v4 = 1;
      dword_69D42874 = v8;
    }
    if ( v4 )
      dword_69D42878 = Value;
  }
  return dword_69D42874 + dword_69D42870;
}
