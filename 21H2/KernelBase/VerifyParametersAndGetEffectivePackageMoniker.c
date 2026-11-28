/*
 * XREFs of VerifyParametersAndGetEffectivePackageMoniker @ 0x180006F30
 * Callers:
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800073D0 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 * Callees:
 *     ?Equals@String@Common@@SAHPEBGK0K@Z @ 0x180006D00 (-Equals@String@Common@@SAHPEBGK0K@Z.c)
 *     GetSidSubAuthority @ 0x180007390 (GetSidSubAuthority.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180009D78 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ @ 0x1800350EC (-Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ.c)
 *     ?SetValue@StringBuffer@Common@@QEAAJPEBGK@Z @ 0x1800360C8 (-SetValue@StringBuffer@Common@@QEAAJPEBGK@Z.c)
 *     ?OpenIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z @ 0x180038520 (-OpenIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18003A620 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003B374 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetPackageRelativeApplicationId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z @ 0x180070AE0 (-GetPackageRelativeApplicationId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@.c)
 *     ?AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@PEAU_PS_PKG_CLAIM@@PEA_K@Z @ 0x1800757DC (-AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValu.c)
 *     __security_check_cookie @ 0x18008ED50 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800B71D7 (memcpy_0.c)
 */

__int64 __fastcall VerifyParametersAndGetEffectivePackageMoniker(
        HANDLE TokenHandle,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        Common::StringBuffer *a5,
        bool *a6,
        bool *a7,
        bool *a8,
        char *a9,
        bool *a10,
        _BYTE *a11)
{
  unsigned int v11; // esi
  bool v15; // zf
  char v16; // r15
  NTSTATUS v17; // ebx
  _QWORD *v18; // rdi
  NTSTATUS v19; // ebx
  __int64 v20; // rdx
  PSID v21; // rbx
  PUCHAR v22; // rax
  int v23; // eax
  int v24; // ecx
  int v25; // eax
  ARI::ProcessToken::SysAppId *v26; // r15
  unsigned __int16 *v27; // rdx
  __int64 v28; // rdi
  int PackageRelativeApplicationId; // eax
  unsigned int v30; // ebx
  bool v31; // cc
  int v32; // eax
  int v34; // ebx
  __int64 v35; // rdx
  int Length; // [rsp+20h] [rbp-E0h]
  unsigned __int16 *Lengtha; // [rsp+20h] [rbp-E0h]
  int Lengthb; // [rsp+20h] [rbp-E0h]
  ULONG ReturnLength; // [rsp+30h] [rbp-D0h] BYREF
  PVOID Buffer; // [rsp+38h] [rbp-C8h] BYREF
  int v41; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v42; // [rsp+44h] [rbp-BCh] BYREF
  __int64 v43; // [rsp+48h] [rbp-B8h]
  char v44[8]; // [rsp+50h] [rbp-B0h] BYREF
  char v45[8]; // [rsp+58h] [rbp-A8h] BYREF
  ARI::ProcessToken::SysAppId *v46[2]; // [rsp+60h] [rbp-A0h] BYREF
  bool *v47; // [rsp+70h] [rbp-90h]
  _BYTE *v48; // [rsp+78h] [rbp-88h]
  char *v49; // [rsp+80h] [rbp-80h]
  bool *v50; // [rsp+88h] [rbp-78h]
  Common::StringBuffer *v51; // [rsp+90h] [rbp-70h]
  PSID TokenInformation[14]; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int v53[36]; // [rsp+110h] [rbp+10h] BYREF
  unsigned __int16 v54[128]; // [rsp+1A0h] [rbp+A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E8h] [rbp+1E8h]

  v11 = 0;
  *a6 = 0;
  v51 = a5;
  *a7 = 0;
  v49 = a9;
  *a8 = 0;
  v47 = a10;
  v43 = a3;
  *a10 = 0;
  *a11 = 0;
  v48 = a11;
  v50 = a6;
  v42 = 66;
  *(_OWORD *)v46 = 0LL;
  LODWORD(Buffer) = 0;
  AppModelPolicy_GetPolicy_Internal(TokenHandle, 50LL, &Buffer, v45, v44);
  v15 = (_DWORD)Buffer == 3276801;
  LODWORD(Buffer) = 0;
  *a6 = v15;
  AppModelPolicy_GetPolicy_Internal(TokenHandle, 51LL, &Buffer, v44, v45);
  v15 = (_DWORD)Buffer == 3342337;
  LODWORD(Buffer) = 0;
  *a7 = v15;
  AppModelPolicy_GetPolicy_Internal(TokenHandle, 5LL, &Buffer, v44, v45);
  v16 = 1;
  ReturnLength = 0;
  *a8 = (_DWORD)Buffer == 327680;
  v17 = NtQuerySecurityAttributesToken(TokenHandle, (PUNICODE_STRING)&Attributes, 1u, 0LL, 0, &ReturnLength);
  if ( v17 == -1073741789 )
  {
    Buffer = 0LL;
    Common::GlobalHeap::Alloc(ReturnLength, &Buffer);
    v18 = Buffer;
    if ( Buffer )
    {
      Common::GlobalHeap::Free(0LL);
      v19 = NtQuerySecurityAttributesToken(
              TokenHandle,
              (PUNICODE_STRING)&Attributes,
              1u,
              v18,
              ReturnLength,
              &ReturnLength);
      if ( v19 >= 0 )
      {
        v20 = **(_QWORD **)(v18[1] + 32LL) >> 14;
        *v47 = (**(_QWORD **)(v18[1] + 32LL) & 9) == 9;
        *v48 = v20 & 1;
        Common::GlobalHeap::Free(v18);
        goto LABEL_5;
      }
      v34 = v19 | 0x10000000;
    }
    else
    {
      v34 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x284,
        (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
        (const char *)0x8007000ELL,
        Length);
    }
    Common::GlobalHeap::Free(v18);
    goto LABEL_36;
  }
  if ( v17 != -1073741275 )
    goto LABEL_31;
LABEL_5:
  ReturnLength = 108;
  v17 = NtQueryInformationToken(TokenHandle, TokenIntegrityLevel, TokenInformation, 0x6Cu, &ReturnLength);
  if ( v17 < 0 )
    goto LABEL_31;
  v21 = TokenInformation[0];
  RtlSetLastWin32Error(0);
  v22 = RtlSubAuthorityCountSid(v21);
  if ( *GetSidSubAuthority(TokenInformation[0], (unsigned __int8)(*v22 - 1)) > 0x1000 )
  {
    v23 = 0;
    v41 = 0;
LABEL_9:
    v24 = 0;
    if ( v23 )
      goto LABEL_10;
    goto LABEL_26;
  }
  v17 = NtQueryInformationToken(TokenHandle, TokenIsAppContainer, &v41, 4u, &ReturnLength);
  if ( v17 < 0 )
  {
LABEL_31:
    v34 = v17 | 0x10000000;
    goto LABEL_36;
  }
  v23 = v41;
  if ( v41 )
    goto LABEL_9;
  v24 = 1;
LABEL_26:
  v16 = 0;
LABEL_10:
  *v49 = v16;
  if ( v24 )
  {
    if ( !*v50 )
      goto LABEL_13;
    if ( !*(_DWORD *)a2 && !v43 )
      goto LABEL_40;
    v34 = -2147024809;
LABEL_36:
    v11 = v34;
    goto LABEL_51;
  }
  if ( v23 )
  {
    if ( !v43 )
      goto LABEL_13;
    v11 = -2147024809;
LABEL_51:
    v30 = v11;
    goto LABEL_52;
  }
  LODWORD(Buffer) = 0;
  AppModelPolicy_GetPolicy_Internal(TokenHandle, 33LL, &Buffer, v44, v45);
  if ( !*(_DWORD *)a2 && v43 && (_DWORD)Buffer != 2162689 )
  {
LABEL_40:
    Common::GlobalHeap::Free(*(PVOID *)(a4 + 8));
    *(_QWORD *)(a4 + 8) = 0LL;
    *(_DWORD *)a4 = 0;
    *(_DWORD *)(a4 + 16) = 0;
    goto LABEL_51;
  }
LABEL_13:
  v25 = ARI::ProcessToken::AutoSysAppId::OpenIfPackaged((ARI::ProcessToken::AutoSysAppId *)v46, TokenHandle);
  if ( v25 )
  {
    if ( v25 > 0 )
      v11 = (unsigned __int16)v25 | 0x80070000;
    else
      v11 = v25;
    goto LABEL_51;
  }
  v26 = v46[1];
  v27 = (unsigned __int16 *)*((_QWORD *)v46[1] + 4);
  v28 = *v27 >> 1;
  if ( (unsigned int)(v28 + 1) > 0x80 )
  {
    v11 = -2147024774;
    goto LABEL_51;
  }
  memcpy_0(v54, *((const void **)v27 + 1), 2 * v28);
  v54[v28] = 0;
  PackageRelativeApplicationId = ARI::ProcessToken::SysAppId::GetPackageRelativeApplicationId(
                                   v26,
                                   (const struct _TOKEN_SECURITY_ATTRIBUTE_V1 *)0x42,
                                   (unsigned int)&v42,
                                   v53,
                                   Lengtha);
  v30 = PackageRelativeApplicationId;
  v31 = PackageRelativeApplicationId <= 0;
  if ( PackageRelativeApplicationId
    || (PackageRelativeApplicationId = ARI::ProcessToken::AutoSysAppId::Close((ARI::ProcessToken::AutoSysAppId *)v46),
        v30 = PackageRelativeApplicationId,
        v31 = PackageRelativeApplicationId <= 0,
        PackageRelativeApplicationId) )
  {
    if ( !v31 )
      v30 = (unsigned __int16)PackageRelativeApplicationId | 0x80070000;
    goto LABEL_52;
  }
  if ( *(_DWORD *)a2
    && !(unsigned int)Common::String::Equals(*(const unsigned __int16 **)(a2 + 8), *(_DWORD *)a2, v54, v28) )
  {
    v30 = -2147024809;
LABEL_52:
    v11 = v30;
    goto LABEL_21;
  }
  v32 = Common::StringBuffer::SetValue((Common::StringBuffer *)a4, v54, v28);
  v30 = v32;
  if ( v32 < 0 )
  {
    v35 = 764LL;
LABEL_49:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v35,
      (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
      (const char *)(unsigned int)v32,
      Lengthb);
    goto LABEL_52;
  }
  v32 = Common::StringBuffer::SetValue(v51, (const unsigned __int16 *)v53, v42 - 1);
  v30 = v32;
  if ( v32 < 0 )
  {
    v35 = 765LL;
    goto LABEL_49;
  }
LABEL_21:
  ARI::ProcessToken::AutoSysAppId::Close((ARI::ProcessToken::AutoSysAppId *)v46);
  return v11;
}
