/*
 * XREFs of ?GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x1805787C8
 * Callers:
 *     ?GetPublisherFromCurrentProcess@@YAJPEAPEAG@Z @ 0x1802AF68C (-GetPublisherFromCurrentProcess@@YAJPEAPEAG@Z.c)
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z @ 0x180578474 (-GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18008F7E0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$CMemString@UCMemString_PolicyCoTaskMem@@@@QEAA@XZ @ 0x180204888 (--1-$CMemString@UCMemString_PolicyCoTaskMem@@@@QEAA@XZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180210B20 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ @ 0x180577BD4 (-Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ.c)
 *     ?Open@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z @ 0x1805781D0 (-Open@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_T.c)
 *     ?OpenTokenForProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAX@Z @ 0x18057834C (-OpenTokenForProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAX@Z.c)
 *     ?GetAppUserModelId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z @ 0x1805783B4 (-GetAppUserModelId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z.c)
 */

__int64 __fastcall CallerIdentity::GetProcessAppId(HANDLE ProcessHandle, unsigned int **a2, unsigned __int16 **a3)
{
  void **v5; // r8
  void *v6; // rdx
  int v7; // ebx
  const struct _TOKEN_SECURITY_ATTRIBUTE_V1 **v8; // r9
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v12; // eax
  unsigned int *v13; // rbx
  unsigned int AppUserModelId; // eax
  __int64 v16; // [rsp+20h] [rbp-20h]
  struct _TOKEN_SECURITY_ATTRIBUTES_INFORMATION *v17[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  HANDLE hObject; // [rsp+58h] [rbp+18h] BYREF
  unsigned int *v20; // [rsp+60h] [rbp+20h] BYREF

  *a2 = 0LL;
  *(_OWORD *)v17 = 0LL;
  ARI::ProcessToken::AutoSysAppId::Close((ARI::ProcessToken::AutoSysAppId *)v17, a2);
  v7 = ARI::ProcessToken::SysAppId::OpenTokenForProcess(ProcessHandle, &hObject, v5);
  if ( !v7 )
  {
    v7 = ARI::ProcessToken::SysAppId::Open(hObject, v17, (const UNICODE_STRING **)&v17[1], v8);
    if ( hObject != (HANDLE)-4LL )
      CloseHandle(hObject);
  }
  if ( v7 > 0 )
    v7 = (unsigned __int16)v7 | 0x80070000;
  if ( v7 != -2147023728 && v7 != -2147024891 )
  {
    if ( v7 < 0 )
    {
      v9 = 165LL;
LABEL_12:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (__int64)"onecore\\shell\\lib\\calleridentity\\calleridentity.cpp",
        (const char *)(unsigned int)v7);
      goto LABEL_19;
    }
    if ( ARI::ProcessToken::SysAppId::GetAppUserModelId((ARI::ProcessToken::SysAppId *)v17[1], 0LL, &hObject, 0LL) != 122 )
    {
      v7 = -2147418113;
      v9 = 168LL;
      goto LABEL_12;
    }
    v20 = 0LL;
    CoTaskMemFree(0LL);
    v12 = _AllocStringWorker<CTCoAllocPolicy>(v11, v10, 0LL, (unsigned int)hObject, v16, (char **)&v20);
    v7 = v12;
    if ( v12 >= 0 )
    {
      v13 = v20;
      AppUserModelId = ARI::ProcessToken::SysAppId::GetAppUserModelId(
                         (ARI::ProcessToken::SysAppId *)v17[1],
                         (const struct _TOKEN_SECURITY_ATTRIBUTE_V1 *)(unsigned int)hObject,
                         &hObject,
                         v20);
      if ( AppUserModelId )
      {
        v7 = wil::details::in1diag3::Return_Win32(
               retaddr,
               172LL,
               (__int64)"onecore\\shell\\lib\\calleridentity\\calleridentity.cpp",
               (const char *)AppUserModelId);
      }
      else
      {
        v20 = 0LL;
        *a2 = v13;
        v7 = 0;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xAB,
        (__int64)"onecore\\shell\\lib\\calleridentity\\calleridentity.cpp",
        (const char *)(unsigned int)v12);
    }
    CMemString<CMemString_PolicyCoTaskMem>::~CMemString<CMemString_PolicyCoTaskMem>((LPVOID *)&v20);
  }
LABEL_19:
  ARI::ProcessToken::AutoSysAppId::Close((ARI::ProcessToken::AutoSysAppId *)v17, v6);
  return (unsigned int)v7;
}
