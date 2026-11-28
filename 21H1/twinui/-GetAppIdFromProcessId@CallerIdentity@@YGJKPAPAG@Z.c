/*
 * XREFs of ?GetAppIdFromProcessId@CallerIdentity@@YGJKPAPAG@Z @ 0x103E29A7
 * Callers:
 *     ?GetAppIdFromProcessId@UserAwareCallerIdentity@@YGJKPAPAG@Z @ 0x1024C5A7 (-GetAppIdFromProcessId@UserAwareCallerIdentity@@YGJKPAPAG@Z.c)
 *     ?_GetAppIdAndVisibility@CPrivacyUIController@@CGJPBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PAUIImmersiveApplicationArrayService@@PAPAGPAW4_AppUsingCameraVisibility@1@@Z @ 0x103C65E7 (-_GetAppIdAndVisibility@CPrivacyUIController@@CGJPBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PAUIImmersiv.c)
 * Callees:
 *     ?IsEmpty@?$CAutoHandle_Policy@PAX@@SG_NPAX@Z @ 0x100A9AF8 (-IsEmpty@-$CAutoHandle_Policy@PAX@@SG_NPAX@Z.c)
 *     ?GetProcessAppId@CallerIdentity@@YGJPAXPAPAG@Z @ 0x100B6B1A (-GetProcessAppId@CallerIdentity@@YGJPAXPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

unsigned int __fastcall CallerIdentity::GetAppIdFromProcessId(DWORD a1, struct _TOKEN_SECURITY_ATTRIBUTE_V1 **a2)
{
  HANDLE v3; // esi
  signed int LastError; // eax
  unsigned int ProcessAppId; // edi
  bool v6; // sf

  *a2 = 0;
  v3 = OpenProcess(0x1000u, 0, a1);
  if ( v3 )
    goto LABEL_5;
  LastError = GetLastError();
  ProcessAppId = LastError;
  v6 = LastError < 0;
  if ( LastError > 0 )
  {
    ProcessAppId = (unsigned __int16)LastError | 0x80070000;
    v6 = 1;
  }
  if ( !v6 )
LABEL_5:
    ProcessAppId = CallerIdentity::GetProcessAppId(v3, a2);
  if ( !CAutoHandle_Policy<void *>::IsEmpty(v3) )
    CloseHandle(v3);
  return ProcessAppId;
}
