/*
 * XREFs of AppXPreCreationExtension @ 0x180006D40
 * Callers:
 *     <none>
 * Callees:
 *     ?AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180006A80 (-AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     ?SharedLocalIsEnabled@Policy@@SAJPEAH@Z @ 0x180006C80 (-SharedLocalIsEnabled@Policy@@SAJPEAH@Z.c)
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800073D0 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180009D78 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z @ 0x180035DBC (-InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z.c)
 *     ?ReleaseAppXContext@CreateProcessExtensions@@SAXPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18007CCFC (-ReleaseAppXContext@CreateProcessExtensions@@SAXPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     IsAppxValidatePackagesPresent @ 0x180091D14 (IsAppxValidatePackagesPresent.c)
 *     IsAppxCreateSharedLocalFolderPresent @ 0x180092040 (IsAppxCreateSharedLocalFolderPresent.c)
 *     ?CreateSharedLocalFolder@CreateProcessExtensions@@SAJAEBUCOMMON_STRING@Common@@@Z @ 0x180113010 (-CreateSharedLocalFolder@CreateProcessExtensions@@SAJAEBUCOMMON_STRING@Common@@@Z.c)
 *     IsTokenForChildAppContainer @ 0x180113784 (IsTokenForChildAppContainer.c)
 *     ?LogError@ErrorContext@CreateProcessExtensions@@QEAAXJPEAUCOMMON_STRING@Common@@@Z @ 0x180113890 (-LogError@ErrorContext@CreateProcessExtensions@@QEAAXJPEAUCOMMON_STRING@Common@@@Z.c)
 */

__int64 __fastcall AppXPreCreationExtension(
        HANDLE TokenHandle,
        unsigned __int16 *a2,
        struct _SECURITY_CAPABILITIES *a3,
        __int64 a4,
        char a5,
        _QWORD *a6,
        _QWORD *a7)
{
  PVOID v8; // rcx
  __int64 v10; // r9
  signed int inserted; // ebx
  const unsigned __int16 *v12; // r8
  _WORD *v13; // rcx
  unsigned int v14; // eax
  char v15; // di
  int IsEnabled; // eax
  PVOID v17; // rdx
  unsigned int v18; // edi
  char v20; // al
  __int64 v21; // [rsp+30h] [rbp-50h] BYREF
  PVOID v22; // [rsp+38h] [rbp-48h] BYREF
  __int128 v23; // [rsp+40h] [rbp-40h] BYREF
  PVOID P[2]; // [rsp+50h] [rbp-30h] BYREF
  int v25; // [rsp+60h] [rbp-20h]
  _QWORD v26[3]; // [rsp+68h] [rbp-18h] BYREF
  int v27; // [rsp+A8h] [rbp+28h] BYREF

  v25 = 0;
  v8 = 0LL;
  v22 = 0LL;
  v21 = 0LL;
  v27 = 0;
  *(_OWORD *)P = 0LL;
  if ( !a2 )
  {
    v18 = -2147024809;
    goto LABEL_26;
  }
  v10 = *a2;
  inserted = 0;
  if ( !(_WORD)v10 )
  {
    *((_QWORD *)&v23 + 1) = 0LL;
    LODWORD(v23) = 0;
LABEL_32:
    v15 = 1;
    goto LABEL_7;
  }
  if ( v10 + 2 > (unsigned __int64)a2[1] || (v13 = (_WORD *)*((_QWORD *)a2 + 1), v13[(unsigned __int64)*a2 >> 1]) )
  {
    v12 = (const unsigned __int16 *)*((_QWORD *)a2 + 1);
    v26[1] = P;
    v26[0] = &Common::StringBufferBuilder::`vftable';
    v26[2] = P;
    inserted = Common::StringBuilder::InsertChars(
                 (Common::StringBuilder *)v26,
                 (unsigned int)P[0],
                 v12,
                 (unsigned int)v10 >> 1);
    v23 = *(_OWORD *)P;
    v13 = P[1];
    v14 = (unsigned int)P[0];
  }
  else
  {
    *((_QWORD *)&v23 + 1) = *((_QWORD *)a2 + 1);
    v14 = (unsigned int)v10 >> 1;
    LODWORD(v23) = (unsigned int)v10 >> 1;
  }
  if ( !v14 )
    goto LABEL_32;
  v15 = 0;
  if ( !v13 )
    goto LABEL_32;
LABEL_7:
  if ( inserted >= 0 )
  {
    if ( !v15 && a5 )
      HIDWORD(v21) = 100;
    inserted = CreateProcessExtensions::PreCreationExtension(
                 TokenHandle,
                 (struct Common::COMMON_STRING *)&v23,
                 a3,
                 (struct CreateProcessExtensions::ErrorContext *)&v21,
                 (struct _APPX_PROCESS_CONTEXT **)&v22);
    if ( inserted >= 0 )
    {
      if ( (unsigned __int8)IsAppxValidatePackagesPresent() && !v15 && v22 )
      {
        HIDWORD(v21) = 700;
        inserted = AppIntegrityExtensions::AppxIntegrityCheck((struct _APPX_PROCESS_CONTEXT *)v22);
      }
      if ( inserted >= 0 )
      {
        if ( !(unsigned __int8)IsAppxCreateSharedLocalFolderPresent() || v15 )
          goto LABEL_23;
        HIDWORD(v21) = 800;
        IsEnabled = Policy::SharedLocalIsEnabled(&v27);
        inserted = IsEnabled;
        if ( IsEnabled > 0 )
          inserted = (unsigned __int16)IsEnabled | 0x80070000;
        if ( inserted >= 0 )
        {
          if ( !v27 )
          {
LABEL_23:
            v17 = v22;
            v8 = 0LL;
            v22 = 0LL;
            *a6 = v17;
            goto LABEL_24;
          }
          v20 = 0;
          LOBYTE(v27) = 0;
          if ( TokenHandle )
          {
            inserted = IsTokenForChildAppContainer(TokenHandle);
            if ( inserted == -2147024846 )
            {
              v20 = 0;
              inserted = 0;
            }
            else
            {
              v20 = v27;
            }
          }
          if ( inserted >= 0 )
          {
            if ( !v20 )
              CreateProcessExtensions::CreateSharedLocalFolder((const struct Common::COMMON_STRING *)&v23);
            goto LABEL_23;
          }
        }
      }
    }
  }
  CreateProcessExtensions::ErrorContext::LogError(
    (CreateProcessExtensions::ErrorContext *)&v21,
    inserted,
    (struct Common::COMMON_STRING *)&v23);
  v8 = v22;
LABEL_24:
  if ( inserted >= 0 )
  {
    v18 = 0;
    *a7 = 0LL;
    goto LABEL_26;
  }
  if ( inserted <= -2147023559 )
  {
    switch ( inserted )
    {
      case -2147023559:
        v18 = -1073741492;
        goto LABEL_26;
      case -2147024894:
        v18 = -1073741809;
        goto LABEL_26;
      case -2147024893:
        v18 = -1073741766;
        goto LABEL_26;
      case -2147024891:
        v18 = -1073741790;
        goto LABEL_26;
      case -2147024882:
        v18 = -1073741670;
        goto LABEL_26;
      case -2147024846:
        v18 = -1073741637;
        goto LABEL_26;
      case -2147024809:
        v18 = -1073741811;
        goto LABEL_26;
    }
    goto LABEL_65;
  }
  if ( inserted != -2147009284 )
  {
    switch ( inserted )
    {
      case -2147009280:
        v18 = -1073740695;
        goto LABEL_26;
      case -2147009265:
        v18 = -1073740663;
        goto LABEL_26;
      case -2147009190:
        v18 = -1073740649;
        goto LABEL_26;
    }
    if ( inserted <= -805264768 || inserted > -805264764 )
    {
LABEL_65:
      v18 = -1073741499;
      goto LABEL_26;
    }
  }
  v18 = -1073740702;
LABEL_26:
  if ( P[1] )
  {
    Common::GlobalHeap::Free(P[1]);
    v8 = v22;
  }
  if ( v8 )
    CreateProcessExtensions::ReleaseAppXContext(v8);
  return v18;
}
