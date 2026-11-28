/*
 * XREFs of ?GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEBGKPEAVRegistryKey@2@@Z @ 0x180035BEC
 * Callers:
 *     ?GetStringRegValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEBGKPEAPEAG@Z @ 0x180035B38 (-GetStringRegValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KP.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180009D78 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     RegQueryValueExW @ 0x18002BB90 (RegQueryValueExW.c)
 *     RegCloseKey @ 0x18002C7B0 (RegCloseKey.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEAPEAG@Z @ 0x180035948 (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPE.c)
 *     ?AppendPathSegment@PathHelpers@Common@@SAJPEAVStringBufferBuilder@2@PEBG@Z @ 0x180035A80 (-AppendPathSegment@PathHelpers@Common@@SAJPEAVStringBufferBuilder@2@PEBG@Z.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x180035CE0 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z @ 0x180036064 (-SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z.c)
 *     ?GetIsStateSeparationEnabled@StateSeparation@Common@@SAJPEA_N@Z @ 0x1800363B4 (-GetIsStateSeparationEnabled@StateSeparation@Common@@SAJPEA_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003B374 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OpenIfExists@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x1801114AC (-OpenIfExists@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 */

__int64 __fastcall Common::StateSeparation::GetRegKeyContainingValue(
        const struct Common::StateSeparationRedirectionMapping *a1,
        const unsigned __int16 **a2,
        HKEY a3,
        const unsigned __int16 *a4,
        unsigned int a5,
        HKEY *a6)
{
  char v7; // r14
  int IsStateSeparationEnabled; // eax
  int v11; // ebx
  unsigned int v12; // esi
  const unsigned __int16 *v13; // r8
  int appended; // eax
  __int64 i; // rdi
  const unsigned __int16 *v16; // rdx
  __int64 result; // rax
  int PersistedRegKeyPath; // eax
  PVOID v19; // rbx
  unsigned int v20; // edi
  int v21; // eax
  unsigned __int64 v22; // r9
  __int64 v23; // rdx
  HKEY v24; // rcx
  LSTATUS Value; // eax
  bool v26; // sf
  HKEY v27; // rcx
  HKEY v28; // rdi
  HKEY *v29; // rsi
  __int64 v30; // rdx
  int v31; // [rsp+20h] [rbp-50h]
  PVOID v32; // [rsp+30h] [rbp-40h] BYREF
  PVOID P[2]; // [rsp+38h] [rbp-38h] BYREF
  int v34; // [rsp+48h] [rbp-28h]
  _QWORD v35[4]; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  HKEY hKey; // [rsp+B0h] [rbp+40h] BYREF

  hKey = a3;
  v7 = 0;
  LOBYTE(hKey) = 0;
  IsStateSeparationEnabled = Common::StateSeparation::GetIsStateSeparationEnabled((bool *)&hKey);
  v11 = IsStateSeparationEnabled;
  if ( IsStateSeparationEnabled < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7D,
      (unsigned int)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
      (const char *)(unsigned int)IsStateSeparationEnabled,
      v31);
    return (unsigned int)v11;
  }
  v12 = a5;
  if ( (_BYTE)hKey )
  {
    v32 = 0LL;
    PersistedRegKeyPath = Common::StateSeparation::GetPersistedRegKeyPath(a1, a2, 1uLL, (unsigned __int16 **)&v32);
    v19 = v32;
    v20 = PersistedRegKeyPath;
    if ( PersistedRegKeyPath < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x83,
        (unsigned int)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
        (const char *)(unsigned int)PersistedRegKeyPath,
        v31);
LABEL_38:
      Common::GlobalHeap::Free(v19);
      return v20;
    }
    hKey = 0LL;
    v21 = Common::RegistryKey::OpenIfExists(
            (Common::RegistryKey *)&hKey,
            HKEY_LOCAL_MACHINE,
            (const unsigned __int16 *)v32,
            v12 | 0x20019);
    v20 = v21;
    if ( v21 < 0 )
    {
      v22 = (unsigned int)v21;
      v23 = 133LL;
LABEL_29:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v23,
        (unsigned int)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
        (const char *)v22,
        v31);
      v27 = hKey;
LABEL_36:
      if ( (unsigned __int64)v27 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(v27);
      goto LABEL_38;
    }
    v24 = hKey;
    if ( (unsigned __int64)hKey - 1 > 0xFFFFFFFFFFFFFFFDuLL )
    {
LABEL_40:
      if ( (unsigned __int64)v24 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(v24);
      Common::GlobalHeap::Free(v19);
      goto LABEL_3;
    }
    Value = RegQueryValueExW(hKey, a4, 0LL, 0LL, 0LL, 0LL);
    v20 = Value;
    if ( !Value || Value == 234 )
    {
      v7 = 1;
      v20 = 0;
    }
    else
    {
      if ( (unsigned int)(Value - 2) <= 1 )
      {
LABEL_39:
        v24 = hKey;
        goto LABEL_40;
      }
      v26 = Value < 0;
      if ( Value <= 0 )
      {
LABEL_27:
        if ( v26 )
        {
          v22 = v20;
          v23 = 137LL;
          goto LABEL_29;
        }
        if ( v7 )
        {
          v28 = hKey;
          v27 = 0LL;
          v29 = a6;
          hKey = 0LL;
          if ( *a6 != v28 )
          {
            if ( (unsigned __int64)*a6 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
            {
              RegCloseKey(*a6);
              v27 = hKey;
            }
            *v29 = v28;
          }
          v20 = 0;
          goto LABEL_36;
        }
        goto LABEL_39;
      }
      v20 = (unsigned __int16)Value | 0x80070000;
    }
    v26 = (v20 & 0x80000000) != 0;
    goto LABEL_27;
  }
LABEL_3:
  v13 = (const unsigned __int16 *)*((_QWORD *)a1 + 1);
  if ( a2 )
  {
    v34 = 0;
    *(_OWORD *)P = 0LL;
    appended = Common::StringBuffer::SetValueFromString((Common::StringBuffer *)P, v13);
    v11 = appended;
    if ( appended >= 0 )
    {
      for ( i = 0LL; !i; i = 1LL )
      {
        v16 = *a2;
        if ( !*a2 )
          break;
        v35[1] = P;
        v35[0] = &Common::StringBufferBuilder::`vftable';
        v35[2] = P;
        appended = Common::PathHelpers::AppendPathSegment((struct Common::StringBufferBuilder *)v35, v16);
        v11 = appended;
        if ( appended < 0 )
        {
          v30 = 157LL;
          goto LABEL_47;
        }
      }
      v11 = Common::RegistryKey::Open((Common::RegistryKey *)a6, HKEY_LOCAL_MACHINE, (PCWSTR)P[1], v12 | 0x20019);
      if ( v11 < 0 )
        goto LABEL_48;
      if ( P[1] )
        Common::GlobalHeap::Free(P[1]);
      return 0LL;
    }
    v30 = 154LL;
LABEL_47:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v30,
      (unsigned int)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
      (const char *)(unsigned int)appended,
      v31);
LABEL_48:
    if ( P[1] )
      Common::GlobalHeap::Free(P[1]);
    return (unsigned int)v11;
  }
  result = Common::RegistryKey::Open((Common::RegistryKey *)a6, HKEY_LOCAL_MACHINE, v13, v12 | 0x20019);
  if ( (int)result >= 0 )
    return 0LL;
  return result;
}
