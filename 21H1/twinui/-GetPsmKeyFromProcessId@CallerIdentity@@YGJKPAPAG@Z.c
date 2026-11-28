/*
 * XREFs of ?GetPsmKeyFromProcessId@CallerIdentity@@YGJKPAPAG@Z @ 0x103E4DE7
 * Callers:
 *     ?GetCachedCallbackForItem@CAppInstanceView@@UAGJPBU_ITEMID_CHILD@@PAPAXPAPAUIStreamedFileDataRequestedCallback@@@Z @ 0x1030B240 (-GetCachedCallbackForItem@CAppInstanceView@@UAGJPBU_ITEMID_CHILD@@PAPAXPAPAUIStreamedFileDataReq.c)
 * Callees:
 *     ?IsEmpty@?$CAutoHandle_Policy@PAX@@SG_NPAX@Z @ 0x100A9AF8 (-IsEmpty@-$CAutoHandle_Policy@PAX@@SG_NPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?GetPsmKeyFromProcessHandle@CallerIdentity@@YGJPAXPAPAG@Z @ 0x103E4D86 (-GetPsmKeyFromProcessHandle@CallerIdentity@@YGJPAXPAPAG@Z.c)
 */

unsigned int __fastcall CallerIdentity::GetPsmKeyFromProcessId(DWORD a1, _DWORD *a2)
{
  HANDLE v3; // eax
  void *v4; // esi
  signed int LastError; // eax
  unsigned int PsmKeyFromProcessHandle; // edi
  bool v7; // sf

  *a2 = 0;
  v3 = OpenProcess(0x1000u, 0, a1);
  v4 = v3;
  if ( v3 )
  {
    PsmKeyFromProcessHandle = CallerIdentity::GetPsmKeyFromProcessHandle(v3, a2);
  }
  else
  {
    LastError = GetLastError();
    PsmKeyFromProcessHandle = LastError;
    v7 = LastError < 0;
    if ( LastError > 0 )
    {
      PsmKeyFromProcessHandle = (unsigned __int16)LastError | 0x80070000;
      v7 = 1;
    }
    if ( !v7 )
      PsmKeyFromProcessHandle = -2147467259;
  }
  if ( !CAutoHandle_Policy<void *>::IsEmpty(v4) )
    CloseHandle(v4);
  return PsmKeyFromProcessHandle;
}
