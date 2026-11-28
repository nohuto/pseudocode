/*
 * XREFs of ?GetProcessAppId@CallerIdentity@@YGJPAXPAPAG@Z @ 0x69CEB3AD
 * Callers:
 *     ?GetPublisherFromCurrentProcess@@YGJPAPAG@Z @ 0x6999341B (-GetPublisherFromCurrentProcess@@YGJPAPAG@Z.c)
 *     ?GetCallingProcessAppId@CallerIdentity@@YGJPAPAG@Z @ 0x69CEB114 (-GetCallingProcessAppId@CallerIdentity@@YGJPAPAG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??1?$CMemString@UCMemString_PolicyCoTaskMem@@@@QAE@XZ @ 0x6996F1C5 (--1-$CMemString@UCMemString_PolicyCoTaskMem@@@@QAE@XZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YGJPAXIPBDK@Z @ 0x69A44416 (-Return_Win32@in1diag3@details@wil@@YGJPAXIPBDK@Z.c)
 *     ?Close@AutoSysAppId@ProcessToken@ARI@@QAEJXZ @ 0x69CEAB10 (-Close@AutoSysAppId@ProcessToken@ARI@@QAEJXZ.c)
 *     ?Open@SysAppId@ProcessToken@ARI@@YGJPAXPAPAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PAPBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PA_N@Z @ 0x69CEAF57 (-Open@SysAppId@ProcessToken@ARI@@YGJPAXPAPAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PAPBU_TOKEN_.c)
 *     ?OpenTokenForProcess@SysAppId@ProcessToken@ARI@@YGJPAXPAPAX@Z @ 0x69CEB054 (-OpenTokenForProcess@SysAppId@ProcessToken@ARI@@YGJPAXPAPAX@Z.c)
 *     ?GetAppUserModelId@SysAppId@ProcessToken@ARI@@YGJPBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPAIPAG@Z @ 0x69CEB087 (-GetAppUserModelId@SysAppId@ProcessToken@ARI@@YGJPBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPAIPAG@Z.c)
 */

int __fastcall CallerIdentity::GetProcessAppId(void *a1, struct _TOKEN_SECURITY_ATTRIBUTE_V1 **a2)
{
  void *v4; // ecx
  signed int v5; // esi
  bool v6; // cc
  int v7; // ecx
  void *v8; // eax
  struct _TOKEN_SECURITY_ATTRIBUTE_V1 *v9; // esi
  void *AppUserModelId; // eax
  struct _TOKEN_SECURITY_ATTRIBUTES_INFORMATION **v12; // [esp+0h] [ebp-20h]
  unsigned int v13; // [esp+0h] [ebp-20h]
  const struct _TOKEN_SECURITY_ATTRIBUTE_V1 **v14; // [esp+4h] [ebp-1Ch]
  const char *v15; // [esp+4h] [ebp-1Ch]
  bool *v16; // [esp+8h] [ebp-18h]
  unsigned int v17; // [esp+8h] [ebp-18h]
  PVOID v18; // [esp+Ch] [ebp-14h] BYREF
  unsigned __int16 *v19; // [esp+10h] [ebp-10h] BYREF
  unsigned int v20; // [esp+14h] [ebp-Ch] BYREF
  HANDLE hObject; // [esp+18h] [ebp-8h] BYREF
  struct _TOKEN_SECURITY_ATTRIBUTE_V1 *v22; // [esp+1Ch] [ebp-4h] BYREF
  void *retaddr; // [esp+24h] [ebp+4h]

  v18 = 0;
  v19 = 0;
  *a2 = 0;
  ARI::ProcessToken::AutoSysAppId::Close(&v18);
  v5 = ARI::ProcessToken::SysAppId::OpenTokenForProcess(a1, &hObject);
  v6 = v5 <= 0;
  if ( !v5 )
  {
    v5 = ARI::ProcessToken::SysAppId::Open(&v18, hObject, (ARI::ProcessToken::SysAppId *)&v19, v4, v12, v14, v16);
    if ( hObject != (HANDLE)-4 )
      CloseHandle(hObject);
    v6 = v5 <= 0;
  }
  if ( !v6 )
    v5 = (unsigned __int16)v5 | 0x80070000;
  if ( v5 != -2147023728 && v5 != -2147024891 )
  {
    if ( v5 < 0 )
    {
LABEL_12:
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecore\\shell\\lib\\calleridentity\\calleridentity.cpp",
        (void *)v5,
        (unsigned int)v12,
        (const char *)v14,
        (int)v16);
      goto LABEL_19;
    }
    if ( ARI::ProcessToken::SysAppId::GetAppUserModelId(
           0,
           v19,
           v5,
           (ARI::ProcessToken::SysAppId *)&v20,
           0,
           (unsigned int)v12,
           (unsigned int *)v14,
           (unsigned __int16 *)v16) != 122 )
    {
      v5 = -2147418113;
      goto LABEL_12;
    }
    v22 = 0;
    CoTaskMemFree(0);
    v8 = (void *)_AllocStringWorker<CTCoAllocPolicy>(0, v20, v7, (char **)&v22);
    v5 = (signed int)v8;
    if ( (int)v8 >= 0 )
    {
      v9 = v22;
      AppUserModelId = (void *)ARI::ProcessToken::SysAppId::GetAppUserModelId(
                                 v20,
                                 v19,
                                 (unsigned int)v22,
                                 (ARI::ProcessToken::SysAppId *)&v20,
                                 v22,
                                 (unsigned int)v12,
                                 (unsigned int *)v14,
                                 (unsigned __int16 *)v16);
      if ( AppUserModelId )
      {
        v5 = wil::details::in1diag3::Return_Win32(
               retaddr,
               (wil::details::in1diag3 *)"onecore\\shell\\lib\\calleridentity\\calleridentity.cpp",
               AppUserModelId,
               v13,
               v15,
               v17);
      }
      else
      {
        *a2 = v9;
        v5 = 0;
        v22 = 0;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecore\\shell\\lib\\calleridentity\\calleridentity.cpp",
        v8,
        (unsigned int)v12,
        (const char *)v14,
        (int)v16);
    }
    CMemString<CMemString_PolicyCoTaskMem>::~CMemString<CMemString_PolicyCoTaskMem>((LPVOID *)&v22);
  }
LABEL_19:
  ARI::ProcessToken::AutoSysAppId::Close(&v18);
  return v5;
}
