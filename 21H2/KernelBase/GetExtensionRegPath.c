/*
 * XREFs of GetExtensionRegPath @ 0x180084FC4
 * Callers:
 *     SetExtensionProperty @ 0x180084540 (SetExtensionProperty.c)
 *     GetExtensionProperty @ 0x180084BD0 (GetExtensionProperty.c)
 *     EnumerateExtensionNames @ 0x180084E00 (EnumerateExtensionNames.c)
 *     GetExtensionApplicationUserModelId @ 0x18010B110 (GetExtensionApplicationUserModelId.c)
 *     GetExtensionProperty2 @ 0x18010B710 (GetExtensionProperty2.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180009D78 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEAPEAG@Z @ 0x180035948 (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPE.c)
 *     ?AppendString@StringBuilder@Common@@QEAAJPEBG@Z @ 0x180035D60 (-AppendString@StringBuilder@Common@@QEAAJPEBG@Z.c)
 *     ?AppendChar@StringBuilder@Common@@QEAAJG@Z @ 0x18003A084 (-AppendChar@StringBuilder@Common@@QEAAJG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003B374 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall GetExtensionRegPath(
        unsigned __int16 *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned int *a5)
{
  int PersistedRegKeyPath; // eax
  unsigned int v9; // ebx
  __int64 v11; // rdx
  unsigned __int16 *v12[2]; // [rsp+20h] [rbp-30h] BYREF
  unsigned int *v13[4]; // [rsp+30h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  PVOID P; // [rsp+70h] [rbp+20h] BYREF

  P = 0LL;
  v12[1] = a1;
  v12[0] = L"Packages";
  PersistedRegKeyPath = Common::StateSeparation::GetPersistedRegKeyPath(
                          (const struct Common::StateSeparationRedirectionMapping *)&Common::StateSeparation::AppModelPackageRepository,
                          (const unsigned __int16 **)v12,
                          2uLL,
                          (unsigned __int16 **)&P);
  v9 = PersistedRegKeyPath;
  if ( PersistedRegKeyPath < 0 )
  {
    v11 = 47LL;
    goto LABEL_22;
  }
  v13[0] = (unsigned int *)&Common::StringBufferBuilder::`vftable';
  v13[1] = a5;
  v13[2] = a5;
  PersistedRegKeyPath = Common::StringBuilder::AppendString(v13, (const unsigned __int16 *)P);
  v9 = PersistedRegKeyPath;
  if ( PersistedRegKeyPath < 0 )
  {
    v11 = 52LL;
    goto LABEL_22;
  }
  if ( a2 )
  {
    PersistedRegKeyPath = Common::StringBuilder::AppendChar((Common::StringBuilder *)v13, 92);
    v9 = PersistedRegKeyPath;
    if ( PersistedRegKeyPath < 0 )
    {
      v11 = 55LL;
      goto LABEL_22;
    }
    PersistedRegKeyPath = Common::StringBuilder::AppendString(v13, a2);
    v9 = PersistedRegKeyPath;
    if ( PersistedRegKeyPath < 0 )
    {
      v11 = 56LL;
      goto LABEL_22;
    }
    if ( a3 )
    {
      PersistedRegKeyPath = Common::StringBuilder::AppendChar((Common::StringBuilder *)v13, 92);
      v9 = PersistedRegKeyPath;
      if ( PersistedRegKeyPath < 0 )
      {
        v11 = 59LL;
        goto LABEL_22;
      }
      PersistedRegKeyPath = Common::StringBuilder::AppendString(v13, a3);
      v9 = PersistedRegKeyPath;
      if ( PersistedRegKeyPath < 0 )
      {
        v11 = 60LL;
        goto LABEL_22;
      }
      if ( a4 )
      {
        PersistedRegKeyPath = Common::StringBuilder::AppendChar((Common::StringBuilder *)v13, 92);
        v9 = PersistedRegKeyPath;
        if ( PersistedRegKeyPath < 0 )
        {
          v11 = 63LL;
        }
        else
        {
          PersistedRegKeyPath = Common::StringBuilder::AppendString(v13, a4);
          v9 = PersistedRegKeyPath;
          if ( PersistedRegKeyPath >= 0 )
            goto LABEL_12;
          v11 = 64LL;
        }
LABEL_22:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v11,
          (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
          (const char *)(unsigned int)PersistedRegKeyPath);
        goto LABEL_13;
      }
    }
  }
LABEL_12:
  v9 = 0;
LABEL_13:
  Common::GlobalHeap::Free(P);
  return v9;
}
